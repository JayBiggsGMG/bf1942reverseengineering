/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9131
 * Entry: 004d9131
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d9131(void)

{
  char cVar1;
  int *in_ECX;
  
  thunk_FUN_004275cf();
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x85] = 0;
  _DAT_00c4d080 = 0;
  FUN_004d87f4();
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x10;
  in_ECX[0xa1] = 0x447a0000;
  in_ECX[10] = 0;
  (**(code **)(*in_ECX + 0x78))(3);
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0x40a00000;
  in_ECX[0x45] = 0;
  in_ECX[0xaa] = 0x40a00000;
  in_ECX[0x98] = 0;
  *(undefined1 *)(in_ECX + 0xa6) = 1;
  in_ECX[0xad] = 0x41200000;
  *(undefined1 *)((int)in_ECX + 0x299) = 1;
  in_ECX[0xac] = 0x41200000;
  in_ECX[0xa7] = 0x40400000;
  in_ECX[0xab] = 0x41a00000;
  *(undefined1 *)(in_ECX + 0x1d) = 10;
  in_ECX[0xf2] = 0x40a00000;
  cVar1 = (**(code **)(*in_ECX + 0xb0))();
  *(bool *)(in_ECX + 0x40) = cVar1 != '\0';
  return 1;
}


