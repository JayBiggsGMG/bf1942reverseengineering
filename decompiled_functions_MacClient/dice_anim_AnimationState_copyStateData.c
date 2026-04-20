/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::copyStateData
 * Entry: 003a6484
 * Naming: semantic
 */


/* dice::anim::AnimationState::copyStateData(dice::anim::AnimationState const*) */

void __thiscall
dice::anim::AnimationState::copyStateData(AnimationState *this,AnimationState *param_1)

{
  uint uVar1;
  AnimationState *pAVar2;
  ulonglong uVar3;
  AnimationState *pAVar4;
  AnimationState *pAVar5;
  int iVar6;
  ulonglong uVar7;
  string *psVar8;
  int iVar9;
  int iVar10;
  string *this_00;
  longlong lVar11;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  this[6] = param_1[6];
  this[7] = param_1[7];
  this[8] = param_1[8];
  this[9] = param_1[9];
  this[10] = param_1[10];
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  if (this + 0xe4 != param_1 + 0xe4) {
    local_3c = local_3c & 0xffffff;
    std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
    ::assign<dice::anim::CompoundStateInfo_const*>
              (this + 0xe4,(ulonglong)*(uint *)(param_1 + 0xe4),
               (ulonglong)*(uint *)(param_1 + 0xe4) +
               ((ulonglong)*(uint *)(param_1 + 0xe8) & 0xfffffff) * 0x10,local_3c);
  }
  if (this + 0xf0 != param_1 + 0xf0) {
    local_38 = local_38 & 0xffffff;
    std::
    __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
    ::assign<dice::anim::AnimationState::TransitionInfo_const*>
              (this + 0xf0,(ulonglong)*(uint *)(param_1 + 0xf0),
               (ulonglong)*(uint *)(param_1 + 0xf0) + (ulonglong)*(uint *)(param_1 + 0xf4) * 0x28,
               local_38);
  }
  __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EEaSERKS9_
            (this + 0x118,param_1 + 0x118);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  std::string::assign((string *)(this + 0x34),(string *)(param_1 + 0x34));
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  std::string::assign((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar7 = (ulonglong)uVar1;
  local_40 = (uint)local_40._1_3_;
  uVar3 = (ulonglong)*(uint *)(this + 0x10);
  if (uVar3 < uVar7) {
    std::__vec_deleter<std::string,std::allocator<std::string>>::append
              (this + 0xc,uVar7 - uVar3,local_40);
  }
  else if (uVar7 < uVar3) {
    local_34 = local_34 & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              (this + 0xc,uVar3 - uVar7,local_34);
  }
  local_30 = (uint)local_30._1_3_;
  uVar3 = (ulonglong)*(uint *)(this + 0x1c);
  if (uVar3 < uVar7) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 0x18,uVar7 - uVar3,local_30);
  }
  else if (uVar7 < uVar3) {
    *(uint *)(this + 0x1c) = uVar1;
  }
  iVar10 = 0;
  iVar9 = 0;
  for (iVar6 = 0; iVar6 < (int)uVar1; iVar6 = iVar6 + 1) {
    std::string::assign((string *)(*(int *)(this + 0xc) + iVar10),
                        (string *)(*(int *)(param_1 + 0xc) + iVar10));
    iVar10 = iVar10 + 0xc;
    *(undefined4 *)(*(int *)(this + 0x18) + iVar9) =
         *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar9);
    iVar9 = iVar9 + 4;
  }
  lVar11 = 2;
  pAVar5 = param_1;
  pAVar4 = this;
  do {
    pAVar4[0x40] = pAVar5[0x40];
    *(undefined4 *)(pAVar4 + 0x44) = *(undefined4 *)(pAVar5 + 0x44);
    *(undefined4 *)(pAVar4 + 0x48) = *(undefined4 *)(pAVar5 + 0x48);
    *(undefined4 *)(pAVar4 + 0x4c) = *(undefined4 *)(pAVar5 + 0x4c);
    *(undefined4 *)(pAVar4 + 0x50) = *(undefined4 *)(pAVar5 + 0x50);
    *(undefined4 *)(pAVar4 + 0x54) = *(undefined4 *)(pAVar5 + 0x54);
    *(undefined4 *)(pAVar4 + 0x58) = *(undefined4 *)(pAVar5 + 0x58);
    *(undefined4 *)(pAVar4 + 0x5c) = *(undefined4 *)(pAVar5 + 0x5c);
    *(undefined4 *)(pAVar4 + 0x60) = *(undefined4 *)(pAVar5 + 0x60);
    *(undefined4 *)(pAVar4 + 100) = *(undefined4 *)(pAVar5 + 100);
    *(undefined4 *)(pAVar4 + 0x68) = *(undefined4 *)(pAVar5 + 0x68);
    *(undefined4 *)(pAVar4 + 0x6c) = *(undefined4 *)(pAVar5 + 0x6c);
    *(undefined4 *)(pAVar4 + 0x70) = *(undefined4 *)(pAVar5 + 0x70);
    *(undefined4 *)(pAVar4 + 0x74) = *(undefined4 *)(pAVar5 + 0x74);
    *(undefined4 *)(pAVar4 + 0x78) = *(undefined4 *)(pAVar5 + 0x78);
    *(undefined4 *)(pAVar4 + 0x7c) = *(undefined4 *)(pAVar5 + 0x7c);
    pAVar2 = pAVar5 + 0x80;
    pAVar5 = pAVar5 + 0x44;
    *(undefined4 *)(pAVar4 + 0x80) = *(undefined4 *)pAVar2;
    pAVar4 = pAVar4 + 0x44;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  psVar8 = (string *)(param_1 + 0x124);
  this_00 = (string *)(this + 0x124);
  iVar6 = 0;
  do {
    std::string::assign(this_00,psVar8);
    psVar8 = psVar8 + 0xc;
    this_00 = this_00 + 0xc;
    *(undefined4 *)(this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
    param_1 = param_1 + 4;
    this = this + 4;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}


