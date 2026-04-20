/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf15ServerInfoEventC1ERKSsS4_S4_
 * Entry: 00416628
 * Naming: semantic
 */


void __ZN4dice2bf15ServerInfoEventC1ERKSsS4_S4_
               (undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  size_t sVar3;
  ostream *poVar4;
  byte *pbVar5;
  size_t sVar6;
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  bVar1 = *param_2;
  *param_1 = &DAT_0092abdc;
  param_1[2] = 0;
  *param_1 = &PTR_getType_0092a540;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)bVar1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 4);
  }
  if (0xf < uVar2) {
    std::string::string(asStack_220,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_220,0,asStack_214);
    poVar4 = std::operator<<(aoStack_1d0,"gameId to long ");
    std::operator<<(poVar4,param_2);
    dice::ref2::Debug::~Debug(aDStack_1f0);
    std::string::~string(asStack_214);
    std::string::~string(asStack_220);
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar5 = param_2 + 1;
  }
  else {
    pbVar5 = *(byte **)(param_2 + 8);
  }
  sVar6 = _strlen((char *)pbVar5);
  sVar3 = 0xf;
  if (sVar6 < 0xf) {
    sVar3 = sVar6;
  }
  bVar1 = *param_2;
  *(char *)(param_1 + 7) = (char)sVar3;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  _strncpy((char *)(param_1 + 3),(char *)param_2,(uint)*(byte *)(param_1 + 7));
  bVar1 = *param_3;
  *(undefined1 *)((int)param_1 + *(byte *)(param_1 + 7) + 0xc) = 0;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)bVar1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (0xf < uVar2) {
    std::string::string(asStack_208,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_208,0,asStack_214);
    poVar4 = std::operator<<(aoStack_138,"modId to long ");
    std::operator<<(poVar4,param_3);
    dice::ref2::Debug::~Debug(aDStack_158);
    std::string::~string(asStack_214);
    std::string::~string(asStack_208);
  }
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    pbVar5 = param_3 + 1;
  }
  else {
    pbVar5 = *(byte **)(param_3 + 8);
  }
  sVar6 = _strlen((char *)pbVar5);
  sVar3 = 0xf;
  if (sVar6 < 0xf) {
    sVar3 = sVar6;
  }
  bVar1 = *param_3;
  *(char *)((int)param_1 + 0x2d) = (char)sVar3;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  _strncpy((char *)((int)param_1 + 0x1d),(char *)param_3,(uint)*(byte *)((int)param_1 + 0x2d));
  bVar1 = *param_4;
  *(undefined1 *)((int)param_1 + *(byte *)((int)param_1 + 0x2d) + 0x1d) = 0;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)bVar1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_4 + 4);
  }
  if (0xf < uVar2) {
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_1fc,0,asStack_214);
    poVar4 = std::operator<<(aoStack_a0,"mapId to long ");
    std::operator<<(poVar4,param_4);
    dice::ref2::Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_214);
    std::string::~string(asStack_1fc);
  }
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    pbVar5 = param_4 + 1;
  }
  else {
    pbVar5 = *(byte **)(param_4 + 8);
  }
  sVar6 = _strlen((char *)pbVar5);
  sVar3 = 0xf;
  if (sVar6 < 0xf) {
    sVar3 = sVar6;
  }
  bVar1 = *param_4;
  *(char *)((int)param_1 + 0x3e) = (char)sVar3;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_4 = param_4 + 1;
  }
  else {
    param_4 = *(byte **)(param_4 + 8);
  }
  _strncpy((char *)((int)param_1 + 0x2e),(char *)param_4,(uint)*(byte *)((int)param_1 + 0x3e));
  *(undefined1 *)((int)param_1 + *(byte *)((int)param_1 + 0x3e) + 0x2e) = 0;
  return;
}


