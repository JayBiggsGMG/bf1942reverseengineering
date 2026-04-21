/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserBeginUpdate2
 * Entry: 002707fc
 * Naming: semantic
 */


longlong _ServerBrowserBeginUpdate2
                   (int param_1,int param_2,undefined4 param_3,byte *param_4,int param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uStack_134;
  char local_130 [304];
  
  lVar7 = 0x20;
  puVar2 = &uStack_134;
  do {
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    *puVar2 = 0;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x608) = param_3;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  for (iVar6 = 0; iVar6 < param_5; iVar6 = iVar6 + 1) {
    pcVar1 = (&_qr2_registered_key_list)[*param_4];
    sVar3 = _strlen(pcVar1);
    if (0xff < (int)(sVar3 + iVar5 + 1)) break;
    iVar4 = _sprintf(local_130 + iVar5,"\\%s",ZEXT48(pcVar1));
    iVar5 = iVar5 + iVar4;
    _SBQueryEngineAddQueryKey(param_1,*param_4);
    param_4 = param_4 + 1;
  }
  lVar7 = _SBServerListConnectAndQuery(param_1 + 0x48,local_130,param_6,param_7,param_8);
  if ((lVar7 == 0) && (param_2 == 0)) {
    while ((*(int *)(param_1 + 0x48) == 3 || ((0 < *(int *)(param_1 + 0x10) && ((int)lVar7 == 0)))))
    {
      _msleep(10);
      lVar7 = _ServerBrowserThink(param_1);
    }
  }
  return lVar7;
}


