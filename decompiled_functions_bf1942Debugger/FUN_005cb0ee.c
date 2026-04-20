/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb0ee
 * Entry: 005cb0ee
 * Naming: address-based
 */


void FUN_005cb0ee(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  FUN_005cb92e();
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(iVar1 + 0x220);
                    /* WARNING: Could not recover jumptable at 0x005cb116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0x11c) + 0x24))();
  return;
}


