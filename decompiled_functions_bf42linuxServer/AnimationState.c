// Original: AnimationState
// Cleaned: AnimationState
// Address: 0x0832FC00


/* dice::anim::AnimationState::AnimationState(dice::anim::AnimationStateMachine&, std::string
   const&, int) */

void __thiscall
dice::anim::AnimationState::AnimationState
          (AnimationState *this,AnimationStateMachine *param_1,string *param_2,int param_3)

{
  undefined4 *puVar1;
  AnimationState *pAVar2;
  int iVar3;
  
  *(undefined4 *)this = 0xffffffff;
  this[4] = (AnimationState)0x0;
  this[5] = (AnimationState)0x0;
  this[9] = (AnimationState)0x0;
  this[10] = (AnimationState)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(AnimationStateMachine **)(this + 0x28) = param_1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0x40a00000;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x34) = &DAT_0871273c;
  *(undefined4 *)(this + 0xc0) = 0xfffffffe;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xc4) = &DAT_0871273c;
  *(undefined4 *)(this + 200) = 0x3f800000;
  *(undefined4 *)(this + 0xcc) = 0x3f800000;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(int *)(this + 0xec) = param_3;
  *(undefined4 *)(this + 0xe0) = 0;
  std::string::string((string *)(this + 0xf0),param_2);
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  iVar3 = 1;
  *(undefined4 **)(this + 0x100) = puVar1;
  *(undefined4 *)(this + 0x104) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
  *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
  *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
  pAVar2 = this + 0x10c;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    *(undefined1 **)pAVar2 = &DAT_0871273c;
    pAVar2 = pAVar2 + 4;
  } while (iVar3 != -1);
  this[8] = (AnimationState)0x0;
  this[7] = (AnimationState)0x0;
  this[6] = (AnimationState)0x0;
  *(undefined4 *)(this + 0x118) = 0xfffffffe;
  *(undefined4 *)(this + 0x114) = 0xfffffffe;
  iVar3 = 1;
  do {
    this[0x38] = (AnimationState)0x0;
    *(undefined4 *)(this + 0x3c) = 0;
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x5c) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 100) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x6c) = 0;
    *(undefined4 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x74) = 0;
    *(undefined4 *)(this + 0x78) = 0;
    this = this + 0x44;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

