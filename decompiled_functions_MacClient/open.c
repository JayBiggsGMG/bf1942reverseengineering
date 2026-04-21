/*
 * Program: Battlefield 1942
 * Function: _open
 * Entry: 00006afc
 * Naming: semantic
 */


int _open(char *param_1,int param_2,...)

{
  int iVar1;
  uchar *puVar2;
  char *pcVar3;
  int iVar4;
  short sVar5;
  undefined8 in_r5;
  ulong local_500;
  ulong local_4fc;
  undefined1 auStack_4f8 [80];
  undefined1 auStack_4a8 [72];
  ulong local_460;
  ulong local_45c;
  uchar auStack_418 [1048];
  
  iVar1 = -1;
  DOS2POSIXPath(param_1,auStack_418,0);
  if (_bsd_open == (code *)0x0) {
    _bsd_open = (code *)FUN_00006a54("_open");
  }
  if (_bsd_open != (code *)0x0) {
    iVar1 = (*_bsd_open)(auStack_418,param_2,in_r5);
  }
  if ((iVar1 != -1) && ((param_2 & 0x200U) != 0)) {
    puVar2 = (uchar *)_strrchr((char *)auStack_418,0x2f);
    if (puVar2 == (uchar *)0x0) {
      puVar2 = auStack_418;
    }
    pcVar3 = _strrchr((char *)puVar2,0x2e);
    if ((pcVar3 != (char *)0x0) &&
       ((ASL::MapExtensionToCreatorAndType(pcVar3,&local_500,&local_4fc), local_500 != 0 ||
        (local_4fc != 0)))) {
      iVar4 = _FSPathMakeRef(auStack_418,auStack_4f8,0);
      if ((iVar4 == 0) &&
         (sVar5 = _FSGetCatalogInfo(auStack_4f8,0x800,auStack_4a8,0,0,0), sVar5 == 0)) {
        local_460 = local_4fc;
        local_45c = local_500;
        _FSSetCatalogInfo(auStack_4f8,0x800,auStack_4a8);
      }
    }
  }
  return iVar1;
}


