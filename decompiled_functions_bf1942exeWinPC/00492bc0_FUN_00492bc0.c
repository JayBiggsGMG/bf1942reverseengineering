// Function: FUN_00492bc0
// Address: 00492bc0


undefined4 FUN_00492bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = FUN_00491980(param_1);
  if (iVar1 != 0) {
    param_1 = CONCAT31(param_1._1_3_,(char)uVar2);
    FUN_00492ad0(&param_1);
    uVar2 = FUN_00490540(iVar1);
    return uVar2;
  }
  return 0;
}


