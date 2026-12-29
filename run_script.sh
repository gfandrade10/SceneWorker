#bash

echo ""
echo "Running SceneWorker..."
echo ""

result=$(./bin/SceneWorker.exe --file clouds/pc_test.json)
exit_code=$?

echo "----------------------"
echo "$result"
echo "----------------------"
echo ""
echo "Exit code: $exit_code"
