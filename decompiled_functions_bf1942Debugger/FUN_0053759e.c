/*
 * Program: BF1942_r.exe
 * Function: FUN_0053759e
 * Entry: 0053759e
 * Naming: address-based
 */


undefined4 * FUN_0053759e(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_00536efb();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x124);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


