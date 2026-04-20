/*
 * Program: BF1942_r.exe
 * Function: FUN_0089d492
 * Entry: 0089d492
 * Naming: address-based
 */


undefined4 FUN_0089d492(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  for (piVar3 = *(int **)(in_ECX + 0x34); piVar3 != *(int **)(in_ECX + 0x38); piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_0089871f(1);
    }
  }
  FUN_0089b91b(0,0);
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    FUN_0089ae20();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0083ceed();
  FUN_0083ceed();
  FUN_0083ceed();
  piVar3 = (int *)(in_ECX + 4);
  (**(code **)(*piVar3 + 4))(3,2,1);
  (**(code **)(*piVar3 + 8))(3,2,1);
  local_c = 0x4008000000000000;
  local_14 = 0x3ff0000000000000;
  local_1c = 0x3fe0000000000000;
  (**(code **)(*piVar3 + 0xc))(&local_1c,&local_14,&local_c);
  local_1c = 0x4000000000000000;
  local_14 = 0x3fe999999999999a;
  local_c = 0x3fd3333333333333;
  (**(code **)(*piVar3 + 0x10))(&local_c,&local_14,&local_1c);
  (**(code **)(*piVar3 + 0x14))(2,2);
  (**(code **)(*piVar3 + 0x18))(1,1);
  (**(code **)(*piVar3 + 0x1c))(0x14,0x28,0x28);
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00899100(0);
  }
  *(int *)(in_ECX + 8) = iVar1;
  iVar2 = thunk_FUN_00494e6c(0x14);
  iVar1 = 0;
  if (iVar2 != 0) {
    FUN_00899100(0);
    iVar1 = iVar2;
  }
  *(int *)(in_ECX + 0xc) = iVar1;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00899100(0);
  }
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(int *)(in_ECX + 0x14) = iVar1;
  return 1;
}


