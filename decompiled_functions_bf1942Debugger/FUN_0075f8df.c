/*
 * Program: BF1942_r.exe
 * Function: FUN_0075f8df
 * Entry: 0075f8df
 * Naming: address-based
 */


undefined4 FUN_0075f8df(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  if (param_2 < in_ECX[1] + -1) {
    FUN_0075f746(local_34,param_2,param_3,param_4);
    FUN_007373b7((float)param_2,0x3f800000);
    FUN_0075f136(local_14,local_24);
    FUN_00737374(local_14);
    thunk_FUN_0048214e();
    thunk_FUN_0048214e();
    thunk_FUN_0048214e();
  }
  else {
    iVar3 = in_ECX[1];
    iVar2 = (**(code **)(*in_ECX + 0x1c))();
    if (param_2 < iVar2 + (1 - iVar3)) {
      FUN_0075f746(local_14,iVar3 + -1,(iVar3 - param_2) + -1 + param_3,param_4);
      uVar4 = 0x3f800000;
      fVar1 = (float)(iVar3 + -1);
    }
    else {
      iVar3 = (**(code **)(*in_ECX + 0x1c))();
      iVar2 = (iVar3 - param_2) + -1;
      iVar3 = (**(code **)(*in_ECX + 0x1c))();
      FUN_0075f746(local_14,iVar2,iVar3 + -1 + (in_ECX[1] - param_3),param_4);
      uVar4 = 0xbf800000;
      fVar1 = (float)iVar2 + 1.0;
    }
    FUN_007373b7(fVar1,uVar4);
    FUN_0075f136(local_34,local_24);
    FUN_00737374(local_34);
    thunk_FUN_0048214e();
    thunk_FUN_0048214e();
    thunk_FUN_0048214e();
  }
  return param_1;
}


