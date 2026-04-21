// Original: AnimationStateMachine
// Cleaned: AnimationStateMachine
// Address: 0x0832E070


/* dice::anim::AnimationStateMachine::AnimationStateMachine() */

void __thiscall
dice::anim::AnimationStateMachine::AnimationStateMachine(AnimationStateMachine *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  AnimationManager::AnimationManager((AnimationManager *)this);
  this[0xc] = (AnimationStateMachine)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x41c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x41c) = puVar1;
  *(undefined4 *)(this + 0x420) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x41c) + 4) = 0;
  *(int *)(*(int *)(this + 0x41c) + 8) = *(int *)(this + 0x41c);
  *(int *)(*(int *)(this + 0x41c) + 0xc) = *(int *)(this + 0x41c);
  iVar2 = 0;
  *(undefined4 *)(this + 0x428) = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0x1c) = 0xffffffff;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}

