// Function: FUN_0048b7e0
// Address: 0048b7e0


void __thiscall FUN_0048b7e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  int local_4;
  
  uVar2 = param_2;
  uVar4 = (undefined1)param_2;
  local_4 = param_1;
  piVar3 = (int *)FUN_00488cb0(&local_4,&param_2);
  if ((*piVar3 != *(int *)(param_1 + 0x150)) && (iVar1 = *(int *)(*piVar3 + 0x10), iVar1 != 0)) {
    param_2 = CONCAT31(param_2._1_3_,uVar4);
    FUN_0048a7e0(&param_2);
    FUN_0049a4f0();
    FUN_0045bb60(iVar1);
    (**(code **)(**(int **)(param_1 + 0x1d8) + 0x68))(uVar2,param_3,param_4);
    FUN_0046f7c0(uVar2);
  }
  return;
}


