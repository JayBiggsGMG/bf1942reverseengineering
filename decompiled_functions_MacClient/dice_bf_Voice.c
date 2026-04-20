/*
 * Program: Battlefield 1942
 * Function: dice::bf::Voice::Voice
 * Entry: 003cfa18
 * Naming: semantic
 */


/* dice::bf::Voice::Voice(dice::bf::VoiceAllocator) */

void __thiscall dice::bf::Voice::Voice(Voice *this,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *local_130;
  size_t local_12c;
  string asStack_128 [12];
  string asStack_11c [12];
  undefined2 local_110;
  ushort local_10e;
  int local_10c;
  int local_108;
  undefined2 local_104;
  undefined2 local_102;
  undefined2 local_100;
  undefined4 local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined2 *local_ec;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined8 local_e0;
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [120];
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  iVar4 = 0x2b11;
  iVar2 = *(int *)(*(int *)(menu::menuManager + 0x10) + 0x28);
  if (iVar2 == 1) {
    iVar4 = 0x5622;
  }
  if (iVar2 == 2) {
    iVar4 = 0xac44;
  }
  *(undefined4 *)this = 0;
  this[4] = (Voice)0x0;
  this[5] = (Voice)0x0;
  *(uint *)(this + 8) = param_2 & 0xfffffff7;
  *(undefined4 *)(this + 0xc) = 0;
  _memset(&local_110,0,0x12);
  _memset(&local_fc,0,0x24);
  local_fc = 0x24;
  if ((param_2 & 8) == 0) {
    local_f8 = 8;
    if (*(char *)(*(int *)(menu::menuManager + 0x10) + 0x35) != '\0') {
      local_f8 = 4;
    }
    local_f8 = local_f8 | 0xa0;
  }
  else {
    local_f8 = 0xa8;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        std::string::string(asStack_128,"");
        std::string::string(asStack_11c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_128,0,asStack_11c);
        std::operator<<(aoStack_b8,"Invalid voice type!");
        ref2::Debug::~Debug(aDStack_d8);
        std::string::~string(asStack_11c);
        std::string::~string(asStack_128);
      }
      else {
        local_f8 = local_f8 | 0x40;
        local_e8 = 0;
        local_e4 = 0;
        local_e2 = 0;
        local_e0 = 0;
        local_10e = 2;
      }
    }
    else {
      local_f8 = local_f8 | 0x40;
      local_e8 = 0;
      local_e4 = 0;
      local_e2 = 0;
      local_e0 = 0;
      local_10e = 1;
    }
  }
  else {
    local_f8 = local_f8 | 0x20010;
    local_e8 = 0xc241333f;
    local_e4 = 0x1c1b;
    local_e2 = 0x11d2;
    local_e0 = 0x94f500c04fc28aca;
    local_10e = 1;
  }
  local_102 = 0x10;
  uVar1 = (int)((uint)local_10e * 0x10) >> 3;
  local_104 = (undefined2)uVar1;
  local_108 = iVar4 * (uVar1 & 0xffff);
  local_110 = 1;
  local_100 = 0;
  local_10c = iVar4;
  iVar2 = SoundSetup::getSoundBufferCacheSize(setup);
  local_40 = 0x43300000;
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  uStack_3c = (uint)local_10e * iVar4 * 2 * iVar2 ^ 0x80000000;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) / 1000.0);
  local_38 = (longlong)(int)uVar1;
  uStack_2c = uVar1 ^ 0x80000000;
  *(uint *)(this + 0x10) = uVar1;
  uStack_24 = (int)uVar1 / 2 ^ 0x80000000;
  if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 0.5 !=
      (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0)) {
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  }
  local_f4 = *(undefined4 *)(this + 0x10);
  local_ec = &local_110;
  piVar3 = (int *)mills::pc::Driver::getDsObject(mills::IDriver::m_driver);
  (**(code **)(*piVar3 + 0xc))(piVar3,&local_fc,this + 0xc,0);
  if (*(int *)(this + 0xc) != 0) {
    local_130 = (void *)0x0;
    local_12c = 0;
    (**(code **)(**(int **)(this + 0xc) + 0x2c))
              (*(int **)(this + 0xc),0,0,&local_130,&local_12c,0,0,2);
    _memset(local_130,0,local_12c);
    (**(code **)(**(int **)(this + 0xc) + 0x4c))(*(int **)(this + 0xc),local_130,local_12c,0,0);
    this[6] = (Voice)((byte)(local_f8 >> 2) & 1);
  }
  return;
}


