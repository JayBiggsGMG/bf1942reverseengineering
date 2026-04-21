/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::clearSpawnsToPoints
 * Entry: 006286d8
 * Naming: semantic
 */


/* dice::bf::ai::SAI::clearSpawnsToPoints() */

void __thiscall dice::bf::ai::SAI::clearSpawnsToPoints(SAI *this)

{
  SAI *local_20 [8];
  
  local_20[0] = *(SAI **)(this + 600);
  while (local_20[0] != this + 0x254) {
    *(undefined4 *)(local_20[0] + 0x10) = 0;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return;
}


