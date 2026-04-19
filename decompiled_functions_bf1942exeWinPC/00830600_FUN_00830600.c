// Function: FUN_00830600
// Address: 00830600


undefined4 __fastcall FUN_00830600(int *param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((iVar1 != param_1[1]) && (iVar1 != param_1[2])) {
    return CONCAT31(uVar2,param_1[1] == param_1[2]);
  }
  return CONCAT31(uVar2,1);
}


