/*
 * Program: Battlefield 1942
 * Function: _GetVersionExA
 * Entry: 00023ca4
 * Naming: semantic
 */


undefined8 _GetVersionExA(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 4;
  *(undefined4 *)(param_1 + 8) = 10;
  *(undefined4 *)(param_1 + 0xc) = 0x40a08ae;
  *(undefined4 *)(param_1 + 0x10) = 1;
  _memset((void *)(param_1 + 0x14),0,0x80);
  return 1;
}


