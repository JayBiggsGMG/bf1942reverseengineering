/*
 * Program: BF1942_r.exe
 * Function: FUN_005c594f
 * Entry: 005c594f
 * Naming: address-based
 */


void FUN_005c594f(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  iVar2 = in_ECX[-0x34];
  uVar3 = (**(code **)(*param_1 + 0x44))();
  (**(code **)(iVar1 + 0x14))(uVar3);
  if (*(int *)(iVar2 + 0x20c) == -1) {
    piVar4 = (int *)FUN_0050cb1a();
    uVar3 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_0050cb1a();
    uVar3 = *(undefined4 *)(iVar2 + 0x20c);
  }
  (**(code **)(*piVar4 + 0x10))(in_ECX + -0x47,uVar3);
  return;
}


