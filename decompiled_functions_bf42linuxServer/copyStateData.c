// Original: copyStateData
// Cleaned: copyStateData
// Address: 0x0832E7F0


/* dice::anim::AnimationState::copyStateData(dice::anim::AnimationState const*) */

void __thiscall
dice::anim::AnimationState::copyStateData(AnimationState *this,AnimationState *param_1)

{
  void *__dest;
  string *psVar1;
  void *__src;
  uint uVar2;
  AnimationState *pAVar3;
  int iVar4;
  AnimationState *pAVar5;
  string *psVar6;
  AnimationState *pAVar7;
  uint uVar8;
  AnimationState *pAVar9;
  int local_60;
  undefined4 local_48;
  string *local_44;
  string *local_40;
  undefined1 *local_2c [7];
  
  local_60 = 0;
  do {
    this[local_60 + 6] = param_1[local_60 + 6];
    local_60 = local_60 + 1;
  } while (local_60 < 3);
  this[9] = param_1[9];
  this[10] = param_1[10];
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
  operator=((vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>> *)
            (this + 0xd4),(vector *)(param_1 + 0xd4));
  std::
  vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  ::operator=((vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
               *)(this + 0xe0),(vector *)(param_1 + 0xe0));
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::operator=((_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
               *)(this + 0x100),(_Rb_tree *)(param_1 + 0x100));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  std::string::assign((string *)(this + 0x34));
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  std::string::assign((string *)(this + 0xc4));
  uVar8 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  uVar2 = *(int *)(this + 0x10) - *(int *)(this + 0xc) >> 2;
  if (uVar8 < uVar2) {
    iVar4 = *(int *)(this + 0x10);
    psVar1 = *(string **)(this + 0x10);
    psVar6 = (string *)(*(int *)(this + 0xc) + uVar8 * 4);
    local_40 = psVar6;
    for (local_44 = psVar6; local_44 != psVar1; local_44 = local_44 + 4) {
      std::string::~string(local_44);
    }
    *(uint *)(this + 0x10) = *(int *)(this + 0x10) - (iVar4 - (int)psVar6 & 0xfffffffcU);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0xc),
               *(undefined4 *)(this + 0x10),uVar8 - uVar2,local_2c);
  }
  std::string::~string((string *)local_2c);
  uVar2 = *(int *)(this + 0x1c) - *(int *)(this + 0x18) >> 2;
  local_48 = 0;
  if (uVar8 < uVar2) {
    __src = *(void **)(this + 0x1c);
    __dest = (void *)(*(int *)(this + 0x18) + uVar8 * 4);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x18),*(undefined4 *)(this + 0x1c),
               uVar8 - uVar2,&local_48);
  }
  local_60 = 0;
  if (0 < (int)uVar8) {
    do {
      iVar4 = local_60 * 4;
      std::string::assign((string *)(*(int *)(this + 0xc) + iVar4));
      *(undefined4 *)(*(int *)(this + 0x18) + iVar4) =
           *(undefined4 *)(iVar4 + *(int *)(param_1 + 0x18));
      local_60 = local_60 + 1;
    } while (local_60 < (int)uVar8);
  }
  pAVar5 = param_1 + 0x38;
  local_60 = 1;
  pAVar3 = this + 0x38;
  do {
    pAVar7 = pAVar5;
    pAVar9 = pAVar3;
    for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pAVar9 = *(undefined4 *)pAVar7;
      pAVar7 = pAVar7 + 4;
      pAVar9 = pAVar9 + 4;
    }
    pAVar5 = pAVar5 + 0x44;
    local_60 = local_60 + -1;
    pAVar3 = pAVar3 + 0x44;
  } while (-1 < local_60);
  local_60 = 0;
  psVar6 = (string *)(this + 0x10c);
  do {
    std::string::assign(psVar6);
    *(undefined4 *)(this + local_60 * 4 + 0x114) = *(undefined4 *)(param_1 + local_60 * 4 + 0x114);
    local_60 = local_60 + 1;
    psVar6 = psVar6 + 4;
  } while (local_60 < 2);
  return;
}

