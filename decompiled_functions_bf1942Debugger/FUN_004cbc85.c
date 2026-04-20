/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbc85
 * Entry: 004cbc85
 * Naming: address-based
 */


undefined4 FUN_004cbc85(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  if ((int)unaff_EDI[2] < unaff_EDI[1] + param_1) {
    iVar2 = unaff_EDI[1] + param_1 + 0x2000;
    iVar2 = iVar2 - iVar2 % 0x2000;
    pvVar1 = realloc((void *)*unaff_EDI,iVar2 + 1);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    *unaff_EDI = pvVar1;
    unaff_EDI[2] = iVar2;
  }
  return 1;
}


