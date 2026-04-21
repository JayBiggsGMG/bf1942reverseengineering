// Function: FUN_004a2e40
// Address: 004a2e40


int FUN_004a2e40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1;
  iVar2 = FUN_004a2e90(param_1);
  iVar3 = FUN_004a2ac0(uVar1);
  iVar4 = 0;
  param_1 = iVar3;
  while (param_1 != iVar2) {
    iVar4 = iVar4 + 1;
    FUN_00742f70();
  }
  FUN_004a2ec0(&param_1,iVar3,iVar2);
  return iVar4;
}


