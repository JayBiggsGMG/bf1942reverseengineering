/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5aef
 * Entry: 008f5aef
 * Naming: address-based
 */


undefined4 FUN_008f5aef(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    local_14 = 0;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_18 = 1;
    local_8 = 0;
    iVar1 = **(int **)(in_ECX + 8);
    uVar2 = FUN_008ff30e(&local_18);
    uVar2 = FUN_008ff312(uVar2);
    (**(code **)(iVar1 + 0x40))(param_1,uVar2);
  }
  return 1;
}


