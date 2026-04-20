/*
 * Program: Battlefield 1942
 * Function: _FindWindowClassExA
 * Entry: 0002aac4
 * Naming: semantic
 */


/* _FindWindowClassExA(char const*) */

undefined4 _FindWindowClassExA(char *param_1)

{
  int iVar1;
  __tree_node_base *local_20 [8];
  
  if ((param_1 != (char *)0x0) && (((uint)param_1 & 0xffff0000) != 0)) {
    local_20[0] = DAT_0097f224;
    while (local_20[0] != (__tree_node_base *)&DAT_0097f220) {
      iVar1 = std::string::compare((string *)(local_20[0] + 0xc),param_1);
      if (iVar1 == 0) {
        return *(undefined4 *)(local_20[0] + 0x18);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
    }
  }
  return 0;
}


