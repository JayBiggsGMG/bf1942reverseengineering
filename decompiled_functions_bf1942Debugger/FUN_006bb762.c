/*
 * Program: BF1942_r.exe
 * Function: FUN_006bb762
 * Entry: 006bb762
 * Naming: address-based
 */


void FUN_006bb762(void)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *(undefined4 *)(DAT_00c56f84 + 0x3c);
  uStack_c = *(undefined4 *)(DAT_00c56f84 + 0x40);
  uStack_8 = *(undefined4 *)(DAT_00c56f84 + 0x44);
  uVar1 = FUN_00736876(&local_10,0);
  thunk_FUN_0049d2a0(uVar1);
  return;
}


