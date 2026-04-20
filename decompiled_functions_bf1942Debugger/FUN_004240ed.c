/*
 * Program: BF1942_r.exe
 * Function: FUN_004240ed
 * Entry: 004240ed
 * Naming: address-based
 */


undefined4 FUN_004240ed(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*in_ECX + 0x38))();
  if ((param_1 != iVar2) || (iVar2 = (**(code **)(*in_ECX + 0x40))(), param_2 != iVar2)) {
    if ((param_1 == 0) && (iVar2 = (**(code **)(*in_ECX + 0x38))(), iVar2 == 0)) {
      return 1;
    }
    cVar1 = thunk_FUN_004228ec(param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    in_ECX[0x1b] = param_2;
    thunk_FUN_00423916();
    if ((int *)in_ECX[0x19] != (int *)0x0) {
      uVar4 = 0xc378;
      uVar3 = (**(code **)(*(int *)in_ECX[0x19] + 8))(0xc378,in_ECX[0x1b]);
      thunk_FUN_00423973(uVar3,uVar4);
    }
  }
  return 1;
}


