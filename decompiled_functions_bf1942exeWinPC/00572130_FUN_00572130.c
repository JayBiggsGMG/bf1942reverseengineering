// Function: FUN_00572130
// Address: 00572130


void __fastcall FUN_00572130(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_009a168c + 0x10))(0xe4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0057fa00(param_1,unaff_retaddr);
  }
  (**(code **)(*piVar2 + 0xc))(unaff_retaddr);
  (**(code **)(*unaff_retaddr + 0x20))(DAT_008dcc10,piVar2);
  (**(code **)(*DAT_0097d758 + 0xc))(piVar2);
  return;
}


