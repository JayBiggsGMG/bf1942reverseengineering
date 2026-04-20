/*
 * Program: BF1942_r.exe
 * Function: FUN_005f0e4d
 * Entry: 005f0e4d
 * Naming: address-based
 */


void FUN_005f0e4d(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_00c4c5ac + 0x10))(0xb4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005ff9c4(in_ECX,unaff_retaddr);
  }
  (**(code **)(*piVar2 + 0xc))(unaff_retaddr);
  piVar2[0x29] = *(int *)(in_ECX + 0x268);
  piVar2[0x2a] = *(int *)(in_ECX + 0x26c);
  (**(code **)(*unaff_retaddr + 0x20))(0xc422,piVar2);
  (**(code **)(*DAT_00c285c8 + 0xc))(piVar2);
  return;
}


