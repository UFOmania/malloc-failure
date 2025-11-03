read counter < malloc_counter
echo "counter is: '$counter'"
make re
./cub3D maps/map.cub
echo -n $((counter + 1)) > malloc_counter
