/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff7aa
 * Entry: 005ff7aa
 * Naming: address-based
 */


void FUN_005ff7aa(int param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  FUN_005fe4bd(param_1);
  *(undefined1 *)(in_ECX + 0x57) = 0;
  in_ECX[0x58] = 0;
  *(undefined1 *)((int)in_ECX + 0x15d) = 0;
  *in_ECX = &PTR_LAB_00b61240;
  in_ECX[0x1b] = &PTR_LAB_00b6122c;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x260) + 0x10))();
  if ((uVar1 & 0x10) != 0) {
    FUN_005ff6eb(4,0);
  }
  return;
}


