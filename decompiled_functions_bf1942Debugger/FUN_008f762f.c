/*
 * Program: BF1942_r.exe
 * Function: FUN_008f762f
 * Entry: 008f762f
 * Naming: address-based
 */


uint FUN_008f762f(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int *piVar1;
  undefined4 in_EAX;
  uint3 uVar3;
  uint uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = (uint)uVar3 << 8;
  }
  else {
    uVar2 = CONCAT31(uVar3,*param_4);
    if ((*param_4 == *(char *)(in_ECX + 0xc)) &&
       (uVar2 = FUN_00921ea8(), uVar2 == *(uint *)(in_ECX + 0x10))) {
      uVar2 = (**(code **)(*piVar1 + 0x40))(param_1,param_2,param_3,param_4);
    }
    else {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}


