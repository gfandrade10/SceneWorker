result=$(./bin/SceneWorker.exe)
exit_code=$?

echo ""
echo "Running SceneWorker..."
echo ""
echo "----------------------"
echo "$result"
echo "----------------------"
echo ""
echo "Exit code: $exit_code"
