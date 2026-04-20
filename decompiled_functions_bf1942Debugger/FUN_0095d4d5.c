/*
 * Program: BF1942_r.exe
 * Function: FUN_0095d4d5
 * Entry: 0095d4d5
 * Naming: address-based
 */


int FUN_0095d4d5(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  
  if (param_1 < 4) {
    uVar1 = -(uint)(3 < param_2) & 2;
  }
  else {
    iVar2 = unaff_ESI;
    if (0x12 < param_1) goto LAB_0095d4ff;
    uVar1 = (uint)(0x12 < param_2);
  }
  iVar2 = uVar1 + unaff_ESI;
LAB_0095d4ff:
  iVar2 = iVar2 + (in_ECX - param_3) * 2;
  if (0 < in_EDX) {
    iVar2 = iVar2 + (in_EDX - unaff_ESI) * 2;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  return iVar2;
}


