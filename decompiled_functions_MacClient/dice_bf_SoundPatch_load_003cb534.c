/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::load
 * Entry: 003cb534
 * Naming: semantic
 */


/* dice::bf::SoundPatch::load(std::string const&, __bool8, __bool8, __bool8) */

undefined8 __thiscall
dice::bf::SoundPatch::load
          (SoundPatch *this,undefined8 param_2,undefined1 param_3,undefined1 param_4,
          undefined1 param_5)

{
  int iVar1;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  SoundId *local_4c;
  BufferControl *local_48;
  ControlSources *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  ToneBufferDesc aTStack_30 [48];
  
  iVar1 = std::string::find((string *)param_2,(string *)&DAT_00a61d30,0);
  if (iVar1 == -1) {
    ToneBufferDesc::ToneBufferDesc(aTStack_30,param_2,param_3,param_4,param_5);
    SoundManager::getBufferId((SoundManager *)&local_50,aTStack_30);
    if (local_50 == 0) {
      std::string::~string((string *)aTStack_30);
      return 0;
    }
    local_70 = (uint)local_70._1_3_;
    std::__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>>::push_back
              (this + 8,&local_50,local_70);
    local_4c = operator_new(0xc);
    if (local_4c != (SoundId *)0x0) {
      SoundId::SoundId(local_4c);
    }
    local_68 = (uint)local_68._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x14,&local_4c,local_68);
    local_48 = operator_new(0x4c);
    if (local_48 != (BufferControl *)0x0) {
      BufferControl::BufferControl(local_48);
    }
    local_64 = (uint)local_64._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x20,&local_48,local_64);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x2c),0);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x38),0);
    local_44 = operator_new(0x24);
    if (local_44 != (ControlSources *)0x0) {
      ControlSources::ControlSources(local_44);
    }
    local_60 = (uint)local_60._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0xb4,&local_44,local_60);
    std::string::~string((string *)aTStack_30);
  }
  else {
    local_40 = 0;
    local_6c = (uint)local_6c._1_3_;
    std::__vec_deleter<dice::bf::BufferId,std::allocator<dice::bf::BufferId>>::push_back
              (this + 8,&local_40,local_6c);
    local_3c = 0;
    local_5c = (uint)local_5c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x14,&local_3c,local_5c);
    local_38 = 0;
    local_58 = (uint)local_58._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x20,&local_38,local_58);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x2c),0);
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x38),0);
    local_34 = 0;
    local_54 = (uint)local_54._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0xb4,&local_34,local_54);
  }
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return 1;
}


