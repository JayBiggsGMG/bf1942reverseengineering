/*
 * Program: BF1942_r.exe
 * Function: FUN_006afd99
 * Entry: 006afd99
 * Naming: address-based
 */


undefined4 FUN_006afd99(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < *(int *)(in_ECX + 0x20)) && (iVar1 = FUN_006af71c(*(int *)(in_ECX + 0x20)), iVar1 != 0))
  {
    *param_1 = *(undefined4 *)(iVar1 + 0x100);
    *param_2 = *(undefined4 *)(iVar1 + 0x104);
    *param_3 = *(undefined4 *)(iVar1 + 0x108);
    return *(undefined4 *)(in_ECX + 0x20);
  }
  return 0xffffffff;
}


