// Function: FUN_00571c70
// Address: 00571c70


void __fastcall FUN_00571c70(int param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_009a168c + 0x10))(0xb4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0057e940(param_1,unaff_retaddr);
  }
  (**(code **)(*piVar2 + 0xc))(unaff_retaddr);
  piVar2[0x29] = *(int *)(param_1 + 0x268);
  piVar2[0x2a] = *(int *)(param_1 + 0x26c);
  (**(code **)(*unaff_retaddr + 0x20))(DAT_008dcc10,piVar2);
  (**(code **)(*DAT_0097d758 + 0xc))(piVar2);
  return;
}


