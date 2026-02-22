#!/bin/bash

BRANCH="master"

echo "Pulling latest changes from GitHub..."
git pull origin $BRANCH --rebase

echo "Checking for local changes..."
if [[ -n $(git status -s) ]]; then
    echo "Local changes found. Committing and pushing..."
    git add .
    
    git commit -m "Auto-sync: $(date +'%Y-%m-%d %H:%M:%S')"
    
    git push origin $BRANCH
    echo "Sync complete!"
else
    echo "No local changes to push. You are up to date!"
fi
