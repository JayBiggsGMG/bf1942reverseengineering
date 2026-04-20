/*
 * Program: BF1942_r.exe
 * Function: FUN_0090afe1
 * Entry: 0090afe1
 * Naming: address-based
 */


undefined4 FUN_0090afe1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(in_ECX + 0xc) == 0) ||
     (piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + 0x18), piVar1 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    local_14 = 0;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_18 = 1;
    local_8 = 0;
    uVar2 = (**(code **)(*piVar1 + 0x40))(param_1,param_2,param_3,&local_18);
  }
  return uVar2;
}


