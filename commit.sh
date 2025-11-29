#!/bin/bash

START_DATE="2025-08-22"

current_date="$START_DATE"

# --- First 50 days: 2 files per day ---
for day in $(seq 1 50); do
    for q in 1 2; do
        file="day${day}-q${q}.c"
        if [[ -f "$file" ]]; then
            git add "$file"
            GIT_AUTHOR_DATE="$current_date 12:00:00" \
            GIT_COMMITTER_DATE="$current_date 12:00:00" \
            git commit -m "Day $day - Q$q"
        fi
    done

    # Move to next date
    current_date=$(date -I -d "$current_date + 1 day")
done

# --- Day 51 to 100: one file per day ---
for day in $(seq 51 100); do
    file="day${day}.c"
    if [[ -f "$file" ]]; then
        git add "$file"
        GIT_AUTHOR_DATE="$current_date 12:00:00" \
        GIT_COMMITTER_DATE="$current_date 12:00:00" \
        git commit -m "Day $day"
    fi

    # Next date
    current_date=$(date -I -d "$current_date + 1 day")
done

git push
