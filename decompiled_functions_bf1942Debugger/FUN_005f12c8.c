/*
 * Program: BF1942_r.exe
 * Function: FUN_005f12c8
 * Entry: 005f12c8
 * Naming: address-based
 */


void FUN_005f12c8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  int *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_00c4c5ac + 0x10))(0xe4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006008bd(in_ECX,unaff_retaddr);
  }
  (**(code **)(*piVar2 + 0xc))(unaff_retaddr);
  (**(code **)(*unaff_retaddr + 0x20))(0xc422,piVar2);
  (**(code **)(*DAT_00c285c8 + 0xc))(piVar2);
  return;
}


