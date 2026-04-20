/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::validateNumericFilter
 * Entry: 004cd8a8
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::menu::validateNumericFilter(std::string, int*, int) */

int dice::bf::menu::validateNumericFilter(string *param_1,int *param_2,int param_3)

{
  bool bVar1;
  char *pcVar3;
  int iVar4;
  longlong lVar2;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iStack00000020;
  uint local_16c;
  uint local_154;
  uint local_13c;
  uint local_124;
  string *local_108;
  string *local_e8;
  uint local_cc;
  string local_64 [8];
  char *local_5c;
  string asStack_58 [12];
  string asStack_4c [76];
  
  iVar7 = 0;
  uVar6 = 0;
  bVar1 = false;
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    local_16c = *(uint *)(param_1 + 4);
  }
  else {
    local_16c = (byte)*param_1 & 0x7f;
  }
  iStack00000020 = param_3;
  if (local_16c < 2) {
    if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
      local_124 = *(uint *)(param_1 + 4);
    }
    else {
      local_124 = (byte)*param_1 & 0x7f;
    }
    if (local_124 == 1) {
      if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
        local_108 = *(string **)(param_1 + 8);
      }
      else {
        local_108 = param_1 + 1;
      }
      if ('/' < (char)*local_108) {
        if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
          local_e8 = *(string **)(param_1 + 8);
        }
        else {
          local_e8 = param_1 + 1;
        }
        if ((char)*local_e8 < ':') {
          bVar1 = true;
          iVar7 = param_3;
        }
      }
    }
  }
  else {
    pcVar3 = (char *)std::string::at(param_1,0);
    cVar5 = *pcVar3;
    if (cVar5 == '>') {
      uVar6 = 1;
      iVar7 = 2;
    }
    else if (cVar5 == '<') {
      uVar6 = 1;
      iVar7 = 1;
    }
    else if (cVar5 == '=') {
      uVar6 = 1;
      iVar7 = 5;
    }
    else if (('/' < cVar5) && (cVar5 < ':')) {
      bVar1 = true;
      iVar7 = iStack00000020;
    }
    if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
      local_154 = *(uint *)(param_1 + 4);
    }
    else {
      local_154 = (byte)*param_1 & 0x7f;
    }
    if (2 < local_154) {
      pcVar3 = (char *)std::string::at(param_1,1);
      cVar5 = *pcVar3;
      if (cVar5 == ' ') {
        if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
          local_13c = *(uint *)(param_1 + 4);
        }
        else {
          local_13c = (byte)*param_1 & 0x7f;
        }
        if (local_13c < 4) {
          return 0;
        }
        pcVar3 = (char *)std::string::at(param_1,2);
        cVar5 = *pcVar3;
        uVar6 = uVar6 + 1;
      }
      if (cVar5 == '=') {
        if (iVar7 == 2) {
          uVar6 = uVar6 + 1;
          iVar7 = 3;
        }
        else if (iVar7 == 1) {
          uVar6 = uVar6 + 1;
          iVar7 = 4;
        }
        else {
          iVar7 = 0;
        }
      }
    }
  }
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    local_cc = *(uint *)(param_1 + 4);
  }
  else {
    local_cc = (byte)*param_1 & 0x7f;
  }
  if (uVar6 < local_cc) {
    for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
      *(undefined4 *)(local_64 + uVar6 * 4) = 0;
    }
    if (bVar1) {
      std::string::substr((ulong)asStack_4c,(ulong)param_1);
      std::string::assign(local_64,asStack_4c);
      std::string::~string(asStack_4c);
      iVar7 = iStack00000020;
    }
    else {
      std::string::substr((ulong)asStack_58,(ulong)param_1);
      std::string::assign(local_64,asStack_58);
      std::string::~string(asStack_58);
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64[0] << 0x20) >> 0x27) << 0x20)) {
      local_5c = (char *)((int)local_64 + 1);
    }
    iVar4 = _atoi(local_5c);
    *param_2 = iVar4;
    if (iVar4 == 0) {
      if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
        uVar6 = *(uint *)(param_1 + 4);
      }
      else {
        uVar6 = (byte)*param_1 & 0x7f;
      }
      if ((uVar6 != 2) || (iVar4 = std::string::compare(local_64,"0"), iVar4 != 0)) {
        if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
          uVar6 = *(uint *)(param_1 + 4);
        }
        else {
          uVar6 = (byte)*param_1 & 0x7f;
        }
        if ((uVar6 != 1) || (lVar2 = std::string::compare(local_64,"0"), lVar2 != 0)) {
          iVar7 = 0;
        }
      }
    }
    std::string::~string(local_64);
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


