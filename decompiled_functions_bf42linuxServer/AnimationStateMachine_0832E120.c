// Original: ~AnimationStateMachine
// Cleaned: AnimationStateMachine
// Address: 0x0832E120


/* dice::anim::AnimationStateMachine::~AnimationStateMachine() */

void __thiscall
dice::anim::AnimationStateMachine::~AnimationStateMachine(AnimationStateMachine *this)

{
  AnimationState *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(this + 0x10);
  puVar2 = *(undefined4 **)(this + 0x14);
  if (puVar1 != puVar2) {
    do {
      this_00 = (AnimationState *)*puVar1;
      if (this_00 != (AnimationState *)0x0) {
        AnimationState::~AnimationState(this_00);
        operator_delete(this_00);
        puVar2 = *(undefined4 **)(this + 0x14);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 != puVar2);
  }
  if (*(int *)(this + 0x420) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x41c) + 4));
    *(int *)(*(int *)(this + 0x41c) + 8) = *(int *)(this + 0x41c);
    *(undefined4 *)(*(int *)(this + 0x41c) + 4) = 0;
    *(int *)(*(int *)(this + 0x41c) + 0xc) = *(int *)(this + 0x41c);
    *(undefined4 *)(this + 0x420) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x41c),1);
  std::__simple_alloc<dice::anim::AnimationState*,std::__default_alloc_template<true,0>>::deallocate
            (*(AnimationState ***)(this + 0x10),
             *(int *)(this + 0x18) - (int)*(AnimationState ***)(this + 0x10) >> 2);
  AnimationManager::~AnimationManager((AnimationManager *)this);
  return;
}

