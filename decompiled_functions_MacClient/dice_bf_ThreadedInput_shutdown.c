/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::shutdown
 * Entry: 003be618
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::shutdown() */

undefined8 __thiscall dice::bf::ThreadedInput::shutdown(ThreadedInput *this)

{
  ThreadedInput *local_20 [8];
  
  this[0x24] = (ThreadedInput)0x1;
  local_20[0] = *(ThreadedInput **)(this + 0x48);
  while (local_20[0] != this + 0x44) {
    if (*(void **)(local_20[0] + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)(local_20[0] + 0x10));
      *(undefined4 *)(local_20[0] + 0x10) = 0;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
    *(undefined4 *)(this + 0x20) = 0;
  }
  return 1;
}


