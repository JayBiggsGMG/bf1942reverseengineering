// Original: addIdle
// Cleaned: addIdle
// Address: 0x08330CB0


/* dice::anim::AnimationState::addIdle(std::string const&) */

void __thiscall dice::anim::AnimationState::addIdle(AnimationState *this,string *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  string local_28 [24];
  
  uVar2 = CompoundStateInfo::CompoundStateInfo((CompoundStateInfo *)&local_2c,param_1);
  puVar1 = *(undefined4 **)(this + 0xd8);
  if (puVar1 == *(undefined4 **)(this + 0xdc)) {
    std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
    _M_insert_aux((vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
                   *)(this + 0xd4),*(undefined4 *)(this + 0xd8),(CompoundStateInfo *)&local_2c,uVar2
                 );
  }
  else {
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_2c;
      std::string::string((string *)(puVar1 + 1),local_28);
      iVar3 = *(int *)(this + 0xd8);
    }
    *(int *)(this + 0xd8) = iVar3 + 8;
  }
  CompoundStateInfo::~CompoundStateInfo((CompoundStateInfo *)&local_2c);
  return;
}

