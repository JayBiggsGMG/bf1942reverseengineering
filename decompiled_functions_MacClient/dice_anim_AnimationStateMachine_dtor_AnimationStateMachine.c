/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::~AnimationStateMachine
 * Entry: 003a6018
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::~AnimationStateMachine() */

void __thiscall
dice::anim::AnimationStateMachine::~AnimationStateMachine(AnimationStateMachine *this)

{
  AnimationState *this_00;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x10);
      puVar1 != (undefined4 *)(*(int *)(this + 0x10) + *(int *)(this + 0x14) * 4);
      puVar1 = puVar1 + 1) {
    this_00 = (AnimationState *)*puVar1;
    if (this_00 != (AnimationState *)0x0) {
      AnimationState::~AnimationState(this_00);
      operator_delete(this_00);
    }
  }
  std::
  __tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x41c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  AnimationManager::~AnimationManager((AnimationManager *)this);
  return;
}


