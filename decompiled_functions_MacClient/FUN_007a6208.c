/*
 * Program: Battlefield 1942
 * Function: FUN_007a6208
 * Entry: 007a6208
 * Naming: address-based
 */


int FUN_007a6208(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar4;
  longlong lVar3;
  undefined1 uVar5;
  char *pcVar6;
  undefined4 local_20 [8];
  
  uVar2 = ___CFStringMakeConstantString("ElementCookie");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  uVar2 = ___CFStringMakeConstantString("Min");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(undefined4 *)(param_2 + 0x13c) = 0;
  *(undefined4 *)(param_2 + 0x138) = *(undefined4 *)(param_2 + 0x10);
  uVar2 = ___CFStringMakeConstantString("Max");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x140) = 0xff;
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_2 + 0x14);
  uVar2 = ___CFStringMakeConstantString("ScaledMin");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar2 = ___CFStringMakeConstantString("ScaledMax");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar2 = ___CFStringMakeConstantString("Size");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar2 = ___CFStringMakeConstantString("IsRelative");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  if (lVar3 == 0) {
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  else {
    uVar5 = _CFBooleanGetValue();
    *(undefined1 *)(param_2 + 0x24) = uVar5;
  }
  uVar2 = ___CFStringMakeConstantString("IsWrapping");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  if (lVar3 == 0) {
    *(undefined1 *)(param_2 + 0x25) = 0;
  }
  else {
    uVar5 = _CFBooleanGetValue();
    *(undefined1 *)(param_2 + 0x25) = uVar5;
  }
  uVar2 = ___CFStringMakeConstantString("IsNonLinear");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  if (lVar3 == 0) {
    *(undefined1 *)(param_2 + 0x25) = 0;
  }
  else {
    uVar5 = _CFBooleanGetValue();
    *(undefined1 *)(param_2 + 0x26) = uVar5;
  }
  uVar2 = ___CFStringMakeConstantString("HasPreferredState");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  if (lVar3 == 0) {
    *(undefined1 *)(param_2 + 0x27) = 0;
  }
  else {
    uVar5 = _CFBooleanGetValue();
    *(undefined1 *)(param_2 + 0x27) = uVar5;
  }
  uVar2 = ___CFStringMakeConstantString("HasNullState");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  if (lVar3 == 0) {
    *(undefined1 *)(param_2 + 0x28) = 0;
  }
  else {
    uVar5 = _CFBooleanGetValue();
    *(undefined1 *)(param_2 + 0x28) = uVar5;
  }
  uVar2 = ___CFStringMakeConstantString("Unit");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) ||
     (iVar4 = _CFNumberGetValue(uVar2,10,local_20), uVar1 = local_20[0], iVar4 == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  uVar2 = ___CFStringMakeConstantString("UnitExponent");
  uVar2 = _CFDictionaryGetValue(param_1,uVar2);
  if (((int)uVar2 == 0) || (iVar4 = _CFNumberGetValue(uVar2,10,local_20), iVar4 == 0)) {
    local_20[0] = 0;
  }
  *(undefined4 *)(param_2 + 0x30) = local_20[0];
  uVar2 = ___CFStringMakeConstantString("Name");
  lVar3 = _CFDictionaryGetValue(param_1,uVar2);
  iVar4 = 0;
  if (lVar3 != 0) {
    uVar2 = _CFStringGetSystemEncoding();
    iVar4 = _CFStringGetCString(lVar3,param_2 + 0x34,0x100,uVar2);
    if (iVar4 == 0) {
      iVar4 = FUN_007ab02c("CFStringGetCString error retrieving pElement->name.");
    }
  }
  if (*(char *)(param_2 + 0x34) == '\0') {
    pcVar6 = (char *)(param_2 + 0x34);
    iVar4 = FUN_007ab9f8(*(undefined4 *)(DAT_00950c58 + 0x114),*(undefined4 *)(DAT_00950c58 + 0x118)
                         ,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),pcVar6);
    if (((iVar4 == 0) &&
        (iVar4 = FUN_007ab5b4(*(undefined4 *)(DAT_00950c58 + 0x114),
                              *(undefined4 *)(DAT_00950c58 + 0x118),*(undefined4 *)(param_2 + 0xc),
                              pcVar6), *(char *)(param_2 + 0x34) == '\0')) &&
       (iVar4 = FUN_007a812c(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),pcVar6),
       *(char *)(param_2 + 0x34) == '\0')) {
      iVar4 = _sprintf(pcVar6,"Element");
    }
  }
  return iVar4;
}


