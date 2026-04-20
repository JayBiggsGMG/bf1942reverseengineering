/*
 * Program: BF1942_r.exe
 * Function: FUN_008cdde0
 * Entry: 008cdde0
 * Naming: address-based
 */


void FUN_008cdde0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x10) = param_3;
  FUN_008cbf8b(in_ECX);
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  uVar4 = FUN_00921ea8();
  FUN_008ccc6d(uVar4,uVar3,uVar2,uVar1);
  return;
}


