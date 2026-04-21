/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::parseBanTime
 * Entry: 0027a018
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::parseBanTime(std::string const&, dice::ref2::io::BanInfo&) */

undefined8 __thiscall
dice::ref2::io::NetServer::parseBanTime(NetServer *this,string *param_1,BanInfo *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  time_t tVar6;
  int iVar7;
  undefined8 uVar5;
  string *psVar8;
  char cVar9;
  char *pcVar10;
  time_t tStack_40;
  string local_3c;
  char local_3b [3];
  uint local_38;
  char *local_34;
  string local_30;
  char acStack_2f [7];
  char *local_28;
  
  tVar6 = _time(&tStack_40);
  std::string::string(&local_3c,param_1);
  pcVar10 = local_34;
  if (((ulonglong)(byte)local_3c << 0x20) >> 0x27 == 0) {
    pcVar10 = local_3b;
  }
  while( true ) {
    pcVar4 = local_34;
    uVar3 = local_38;
    if (((ulonglong)(uint)(byte)local_3c << 0x20) >> 0x27 == 0) {
      pcVar4 = local_3b;
      uVar3 = (byte)local_3c & 0x7f;
    }
    if (pcVar10 == pcVar4 + uVar3) break;
    cVar9 = *pcVar10;
    bVar2 = false;
    if ((cVar9 < '\0') || (0xff < cVar9)) {
      bVar2 = true;
    }
    if (!bVar2) {
      iVar7 = ___msl_GetThreadLocalData();
      cVar9 = *(char *)(*(int *)(*(int *)(iVar7 + 0x1b4) + 0x10) + (int)cVar9);
    }
    *pcVar10 = cVar9;
    pcVar10 = pcVar10 + 1;
  }
  iVar7 = std::string::compare(&local_3c,"");
  if ((iVar7 == 0) || (iVar7 = std::string::compare(&local_3c,"perm"), iVar7 == 0)) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 1;
    std::string::~string(&local_3c);
    uVar5 = 1;
  }
  else {
    iVar7 = std::string::compare(&local_3c,"round");
    if (iVar7 == 0) {
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        psVar8 = param_1 + 1;
      }
      else {
        psVar8 = *(string **)(param_1 + 8);
      }
      iVar7 = _atoi((char *)psVar8);
      *(int *)param_2 = iVar7;
      *(undefined4 *)(param_2 + 4) = 2;
      std::string::~string(&local_3c);
      uVar5 = 1;
    }
    else {
      cVar9 = isNumeric(this,param_1);
      if (cVar9 == '\0') {
        std::string::~string(&local_3c);
        uVar5 = 0;
      }
      else {
        uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
        if (uVar1 == 0) {
          psVar8 = *(string **)(param_1 + 8);
        }
        else {
          psVar8 = param_1 + 1;
        }
        if (*psVar8 == (string)0x3a) {
          std::string::substr((ulong)&local_30,(ulong)param_1);
          if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
            local_28 = acStack_2f;
          }
          iVar7 = _atoi(local_28);
          *(int *)param_2 = iVar7;
          std::string::~string(&local_30);
        }
        else {
          if (uVar1 == 0) {
            psVar8 = *(string **)(param_1 + 8);
          }
          else {
            psVar8 = param_1 + 1;
          }
          iVar7 = _atoi((char *)psVar8);
          *(time_t *)param_2 = tVar6 + iVar7;
        }
        *(undefined4 *)(param_2 + 4) = 0;
        std::string::~string(&local_3c);
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}


