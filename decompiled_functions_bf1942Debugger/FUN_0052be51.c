/*
 * Program: BF1942_r.exe
 * Function: FUN_0052be51
 * Entry: 0052be51
 * Naming: address-based
 */


undefined4 * FUN_0052be51(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = (**(code **)(*DAT_00c285d4 + 0x58))();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x4c);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


