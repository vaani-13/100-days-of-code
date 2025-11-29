#!/bin/bash

start_date="2025-08-22"

current_date=$(date -I -d "$start_date")

# Days 1–50 → 2 files per day (dayX-q1.c and dayX-q2.c)
for day in $(seq 1 50); do
    file1="day${day}-q1.c"
    file2="day${day}-q2.c"

    if [ -f "$file1" ]; then
        GIT_AUTHOR_DATE="$current_date 12:00:00" \
        GIT_COMMITTER_DATE="$current_date 12:00:00" \
        git add "$file1" &&
        git commit -m "Day ${day}: Added $file1"
    fi

    if [ -f "$file2" ]; then
        GIT_AUTHOR_DATE="$current_date 13:00:00" \
        GIT_COMMITTER_DATE="$current_date 13:00:00" \
        git add "$file2" &&
        git commit -m "Day ${day}: Added $file2"
    fi

    current_date=$(date -I -d "$current_date + 1 day")
done

# Days 51–100 → 1 file per day (day51.c, day52.c, ...)
for day in $(seq 51 100); do
    file="day${day}.c"

    if [ -f "$file" ]; then
        GIT_AUTHOR_DATE="$current_date 12:00:00" \
        GIT_COMMITTER_DATE="$current_date 12:00:00" \
        git add "$file" &&
        git commit -m "Day ${day}: Added $file"
    fi

    current_date=$(date -I -d "$current_date + 1 day")
done

