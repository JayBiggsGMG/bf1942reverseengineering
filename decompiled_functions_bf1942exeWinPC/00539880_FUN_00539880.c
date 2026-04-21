// Function: FUN_00539880
// Address: 00539880


void __fastcall FUN_00539880(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  if (param_1[0xb2] < iVar1) {
    piVar2 = (int *)FUN_00406840();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
      iVar3 = FUN_00406a20();
      if ((iVar3 != 0) &&
         (piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x2d4))(0,iVar3);
      }
    }
    param_1[0xb2] = iVar1;
  }
  return;
}


