// Original: AISettings
// Cleaned: AISettings
// Address: 0x08489A80


/* dice::bf::ai::AISettings::AISettings() */

void __thiscall dice::bf::ai::AISettings::AISettings(AISettings *this)

{
  string *psVar1;
  int iVar2;
  string *psVar3;
  void *__dest;
  void *__src;
  undefined4 *puVar4;
  undefined4 local_48;
  string *local_44;
  string *local_40;
  undefined1 *local_2c [7];
  
  IAISettings::IAISettings((IAISettings *)this);
  IAISettingsModifier::IAISettingsModifier((IAISettingsModifier *)(this + 4));
  *(undefined ***)this = &PTR__AISettings_086fce28;
  *(undefined ***)(this + 4) = &PTR__AISettings_086fcf10;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x44160000;
  *(undefined4 *)(this + 0x20) = 0x44000000;
  *(undefined4 *)(this + 0x24) = 0x3f400000;
  *(undefined4 *)(this + 0x28) = 0x420c0000;
  *(undefined4 *)(this + 0x2c) = 0x20;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (AISettings)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x54) = puVar4;
  *(undefined4 *)(this + 0x58) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
  *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
  *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x7c) = puVar4;
  *(undefined4 *)(this + 0x80) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x7c) + 4) = 0;
  *(int *)(*(int *)(this + 0x7c) + 8) = *(int *)(this + 0x7c);
  *(int *)(*(int *)(this + 0x7c) + 0xc) = *(int *)(this + 0x7c);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x94) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  psVar1 = *(string **)(this + 0x48);
  if (*(int *)(this + 0x4c) - (int)psVar1 >> 2 == 0) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),0,local_2c);
  }
  else {
    iVar2 = *(int *)(this + 0x4c);
    psVar3 = *(string **)(this + 0x4c);
    local_40 = psVar1;
    for (local_44 = psVar1; local_44 != psVar3; local_44 = local_44 + 4) {
      std::string::~string(local_44);
    }
    *(uint *)(this + 0x4c) = *(int *)(this + 0x4c) - (iVar2 - (int)psVar1 & 0xfffffffcU);
  }
  std::string::~string((string *)local_2c);
  __dest = *(void **)(this + 0x60);
  local_48 = 0;
  if (*(int *)(this + 100) - (int)__dest >> 2 == 0) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x60),*(undefined4 *)(this + 100),0,
               &local_48);
  }
  else {
    __src = *(void **)(this + 100);
    memmove(__dest,__src,0);
    *(uint *)(this + 100) = *(int *)(this + 100) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  *(undefined4 *)(this + 0x9c) = 0x40400000;
  *(undefined4 *)(this + 0xa0) = 0x41000000;
  *(undefined4 *)(this + 0xa4) = 0x41700000;
  *(undefined4 *)(this + 0xa8) = 0x3f800000;
  *(undefined4 *)(this + 0xac) = 0x40c00000;
  return;
}

