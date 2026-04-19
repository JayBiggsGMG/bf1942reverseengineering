// Function: FUN_00571d90
// Address: 00571d90


void __fastcall FUN_00571d90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_009a168c + 0x10))(0xe0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0057f030(param_1,unaff_retaddr);
  }
  (**(code **)(*piVar2 + 0xc))(unaff_retaddr);
  (**(code **)(*unaff_retaddr + 0x20))(DAT_008dcc10,piVar2);
  (**(code **)(*DAT_0097d758 + 0xc))(piVar2);
  return;
}


