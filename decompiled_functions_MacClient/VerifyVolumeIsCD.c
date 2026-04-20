/*
 * Program: Battlefield 1942
 * Function: VerifyVolumeIsCD
 * Entry: 0000bca8
 * Naming: semantic
 */


/* VerifyVolumeIsCD(unsigned char*) */

ulonglong VerifyVolumeIsCD(uchar *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  short sVar6;
  undefined8 uVar3;
  char cVar7;
  int iVar5;
  ulonglong uVar4;
  longlong lVar8;
  undefined2 local_460 [4];
  undefined1 auStack_458 [24];
  undefined4 local_440;
  undefined1 auStack_438 [128];
  undefined1 auStack_3b8 [18];
  undefined4 local_3a6;
  undefined2 local_3a2;
  undefined1 *local_398;
  undefined4 local_394;
  undefined1 local_338 [256];
  undefined2 local_238;
  undefined1 auStack_236 [566];
  
  uVar1 = *(undefined4 *)PTR_DAT_00951758;
  sVar6 = 0;
  uVar2 = _CFStringCreateWithPascalString(uVar1,param_1,0x8000100);
  _IOMasterPort(0,&_gMasterPort);
  lVar8 = 1;
  while ((sVar6 == 0 || (sVar6 != -0x23))) {
    _memset(auStack_438,0,0x7e);
    sVar6 = _FSGetVolumeInfo(0,lVar8,local_460,0x4000,auStack_438,&local_238,0);
    uVar3 = _CFStringCreateWithCharacters(uVar1,auStack_236,local_238);
    cVar7 = _CFStringGetCString(uVar3,local_338,0x100,0x8000100);
    if (cVar7 == '\0') {
      local_338[0] = 0;
    }
    if ((sVar6 == 0) && (iVar5 = _CFStringCompare(uVar2,uVar3,0), iVar5 == 0)) {
      local_3a6 = 0;
      local_3a2 = local_460[0];
      local_394 = 0x20;
      local_398 = auStack_458;
      sVar6 = _PBHGetVolParmsSync(auStack_3b8);
      if (sVar6 == 0) {
        uVar4 = FUN_0000bc00(local_440);
        return (-(uVar4 & 0xff) << 0x20) >> 0x3f;
      }
    }
    lVar8 = lVar8 + 1;
  }
  return 0;
}


