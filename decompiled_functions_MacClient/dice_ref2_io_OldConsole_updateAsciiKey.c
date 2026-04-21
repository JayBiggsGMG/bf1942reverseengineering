/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::updateAsciiKey
 * Entry: 00299dac
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::updateAsciiKey(char) */

ulonglong __thiscall dice::ref2::io::OldConsole::updateAsciiKey(OldConsole *this,char param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  string asStack_24 [36];
  
  uVar5 = (ulonglong)(int)this;
  if (param_1 == '\r') {
    this[*(int *)(this + 0x144) + 0x40] = (OldConsole)0xa;
    this[*(int *)(this + 0x144) + 0x41] = (OldConsole)0x0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    std::string::string(asStack_24,(char *)(this + 0x40));
    (**(code **)(*(int *)this + 8))(uVar5,asStack_24,&local_30,1,1,1,0,0);
    std::string::~string(asStack_24);
    *(undefined4 *)(this + 0x144) = 0;
    this[0x40] = (OldConsole)0x0;
    uVar5 = std::string::~string((string *)&local_30);
  }
  else if (param_1 == '\b') {
    iVar7 = *(int *)(this + 0x144);
    if (0 < iVar7) {
      *(int *)(this + 0x144) = iVar7 + -1;
      this[iVar7 + 0x3f] = (OldConsole)0x0;
    }
  }
  else if (param_1 == '\x7f') {
    *(undefined4 *)(this + 0x144) = 0;
    this[0x40] = (OldConsole)0x0;
  }
  else if (param_1 == '\t') {
    uVar5 = autoCompletion(this);
  }
  else if ((param_1 == '\x10') || (param_1 == '\x0e')) {
    uVar10 = *(uint *)(this + 0x38);
    uVar5 = (ulonglong)uVar10;
    if (uVar10 != 0) {
      lVar4 = 1;
      if (param_1 == '\x10') {
        lVar4 = -1;
      }
      uVar2 = *(uint *)(this + 0x15c);
      *(int *)(this + 0x15c) = (int)((ulonglong)uVar2 + lVar4);
      if ((longlong)((ulonglong)uVar2 + lVar4) < 0) {
        *(uint *)(this + 0x15c) = uVar10 - 1;
      }
      if ((int)uVar10 <= *(int *)(this + 0x15c)) {
        *(undefined4 *)(this + 0x15c) = 0;
      }
      uVar9 = (ulonglong)*(uint *)(this + 0x15c) + (ulonglong)*(uint *)(this + 0x34);
      uVar5 = (uVar9 & 0xffffffff) * 0x86186187 >> 0x20;
      lVar4 = ((uVar9 - uVar5 << 0x20) >> 0x21) + uVar5;
      uVar5 = (ulonglong)*(uint *)(this + 0x2c) + ((ulonglong)(lVar4 << 0x20) >> 0x25);
      iVar3 = ((int)uVar9 + ((uint)lVar4 >> 5) * -0x2a) * 0xc;
      iVar7 = *(int *)(*(int *)(this + 0x30) +
                      (int)((uVar5 - (longlong)
                                     (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x24))
                                     * (longlong)(int)*(uint *)(this + 0x24) & 0xffffffff) << 2));
      bVar1 = *(byte *)(iVar7 + iVar3);
      if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
        uVar10 = bVar1 & 0x7f;
      }
      else {
        uVar10 = *(uint *)(iVar7 + iVar3 + 4);
      }
      uVar9 = (ulonglong)*(uint *)(this + 0x15c) + (ulonglong)*(uint *)(this + 0x34);
      uVar5 = (uVar9 & 0xffffffff) * 0x86186187 >> 0x20;
      lVar4 = ((uVar9 - uVar5 << 0x20) >> 0x21) + uVar5;
      uVar5 = (ulonglong)*(uint *)(this + 0x2c) + ((ulonglong)(lVar4 << 0x20) >> 0x25);
      pbVar8 = (byte *)(*(int *)(*(int *)(this + 0x30) +
                                (int)((uVar5 - (longlong)
                                               (int)((uVar5 & 0xffffffff) /
                                                    (ulonglong)*(uint *)(this + 0x24)) *
                                               (longlong)(int)*(uint *)(this + 0x24) & 0xffffffff)
                                     << 2)) + ((int)uVar9 + ((uint)lVar4 >> 5) * -0x2a) * 0xc);
      if (((ulonglong)*pbVar8 << 0x20) >> 0x27 == 0) {
        pbVar8 = pbVar8 + 1;
      }
      else {
        pbVar8 = *(byte **)(pbVar8 + 8);
      }
      pcVar6 = _strcpy((char *)(this + 0x40),(char *)pbVar8);
      uVar5 = (ulonglong)(int)pcVar6;
      *(uint *)(this + 0x144) = uVar10;
    }
  }
  else if ((param_1 == '\x02') || (param_1 == '\x06')) {
    uVar5 = (ulonglong)*(uint *)(this + 0x18) / (ulonglong)*(uint *)(this + 0x154);
    iVar7 = (int)uVar5;
    if (iVar7 != 0) {
      lVar4 = -1;
      if (param_1 == '\x02') {
        lVar4 = 1;
      }
      uVar10 = *(uint *)(this + 0x158);
      *(int *)(this + 0x158) = (int)((ulonglong)uVar10 + lVar4);
      if ((longlong)((ulonglong)uVar10 + lVar4) < 0) {
        *(undefined4 *)(this + 0x158) = 0;
      }
      if (iVar7 <= *(int *)(this + 0x158)) {
        *(int *)(this + 0x158) = iVar7 + -1;
      }
    }
  }
  else if ((param_1 != '\0') && (*(int *)(this + 0x144) < *(int *)(this + 0x140))) {
    this[*(int *)(this + 0x144) + 0x40] = (OldConsole)param_1;
    iVar7 = *(int *)(this + 0x144);
    *(int *)(this + 0x144) = iVar7 + 1;
    this[iVar7 + 0x41] = (OldConsole)0x0;
  }
  iVar7 = 0;
  if ((param_1 == '\x10') || (param_1 == '\x0e')) {
    iVar7 = 1;
  }
  *(int *)(this + 0x15c) = *(int *)(this + 0x15c) * iVar7;
  iVar7 = 0;
  if ((param_1 == '\x02') || (param_1 == '\x06')) {
    iVar7 = 1;
  }
  *(int *)(this + 0x158) = *(int *)(this + 0x158) * iVar7;
  return uVar5;
}


