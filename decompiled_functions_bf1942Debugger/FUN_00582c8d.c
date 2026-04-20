/*
 * Program: BF1942_r.exe
 * Function: FUN_00582c8d
 * Entry: 00582c8d
 * Naming: address-based
 */


undefined4 FUN_00582c8d(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_44 [64];
  
  if ((*(int **)(in_ECX + 0x50) != (int *)0x0) && ((*(uint *)(in_ECX + 4) & 0x110000) == 0x110000))
  {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x3c))();
    thunk_FUN_0042aa27();
    thunk_FUN_0042aac1(uVar1);
    thunk_FUN_0042ab8a(in_ECX + 0x74,local_44);
    *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) & 0xef;
  }
  return *(undefined4 *)(in_ECX + 0xf4);
}


