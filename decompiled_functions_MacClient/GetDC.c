/*
 * Program: Battlefield 1942
 * Function: _GetDC
 * Entry: 0002b68c
 * Naming: semantic
 */


HDC_Mac * _GetDC(int param_1)

{
  OpaqueGrafPtr *pOVar1;
  HDC_Mac *pHVar2;
  
  if (param_1 == 0) {
    pHVar2 = DAT_0097f200;
    if (DAT_0097f200 == (HDC_Mac *)0x0) {
      pOVar1 = (OpaqueGrafPtr *)GetTheScreenPort();
      pHVar2 = operator_new(0x40);
      if (pHVar2 != (HDC_Mac *)0x0) {
        HDC_Mac::HDC_Mac(pHVar2,pOVar1,0);
      }
    }
    DAT_0097f200 = pHVar2;
    HDC_Mac::AddRef(DAT_0097f200);
    pHVar2 = DAT_0097f200;
  }
  else {
    HDC_Mac::AddRef(*(HDC_Mac **)(param_1 + 0x10));
    pHVar2 = *(HDC_Mac **)(param_1 + 0x10);
  }
  return pHVar2;
}


