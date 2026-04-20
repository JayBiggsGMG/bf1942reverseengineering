/*
 * Program: Battlefield 1942
 * Function: _SBAllocateServerList
 * Entry: 00273568
 * Naming: semantic
 */


void _SBAllocateServerList(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = _ArrayNew(4,100,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 0x5bc) = 0;
  return;
}


