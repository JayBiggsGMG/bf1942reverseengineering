/*
 * Program: BF1942_r.exe
 * Function: FUN_00500267
 * Entry: 00500267
 * Naming: address-based
 */


undefined4 FUN_00500267(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(in_ECX[0x13] + 0x20d) == '\0') {
    if (*(char *)(in_ECX[0x13] + 0x20e) == '\0') {
      return 0;
    }
    if (param_1 == '\0') {
      return 0;
    }
    uVar2 = 0x41700000;
    iVar1 = *in_ECX;
  }
  else {
    iVar1 = *in_ECX;
    if (param_1 == '\0') {
      uVar2 = 0x40a00000;
    }
    else {
      uVar2 = 0x41700000;
    }
  }
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  (**(code **)(iVar1 + 0x34))(uVar2,0,0,0);
  iVar1 = FUN_005bda7f(uVar2,uVar3,uVar4,uVar5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = thunk_FUN_0046e067();
  return uVar2;
}


