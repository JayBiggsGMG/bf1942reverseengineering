/*
 * Program: Battlefield 1942
 * Function: FUN_000091a0
 * Entry: 000091a0
 * Naming: address-based
 */


void FUN_000091a0(undefined8 param_1,short *param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 local_70 [2];
  undefined1 auStack_68 [104];
  
  sVar2 = _FSOpenIterator(param_1,2,local_70);
  *param_2 = sVar2;
  if (sVar2 == 0) {
    do {
      sVar2 = _FSGetCatalogInfoBulk(local_70[0],1,param_2 + 2,0,2,param_2 + 4,auStack_68,0);
      *param_2 = sVar2;
      if ((sVar2 == 0) && (*(int *)(param_2 + 2) == 1)) {
        uVar1 = param_2[4];
        if ((uVar1 & 0x10) != 0) {
          FUN_000091a0(auStack_68,param_2);
        }
        if (*param_2 == 0) {
          if ((uVar1 & 1) != 0) {
            param_2[4] = uVar1 & 0xfffe;
            _FSSetCatalogInfo(auStack_68,2,param_2 + 4);
          }
          sVar2 = _FSDeleteObject(auStack_68);
          *param_2 = sVar2;
        }
      }
    } while (*param_2 == 0);
    if (*param_2 == -0x589) {
      *param_2 = 0;
    }
    _FSCloseIterator(local_70[0]);
  }
  return;
}


