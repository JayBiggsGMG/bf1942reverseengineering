/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::~AnimationState
 * Entry: 003a7574
 * Naming: semantic
 */


/* dice::anim::AnimationState::~AnimationState() */

void __thiscall dice::anim::AnimationState::~AnimationState(AnimationState *this)

{
  ___cxa_vec_cleanup((longlong)(int)this + 0x124,2,0xc,std::string::~string);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x118));
  std::
  __vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
  ::~__vec_deleter((__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
                    *)(this + 0x10c));
  std::string::~string((string *)(this + 0x100));
  std::
  __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  ::~__vec_deleter((__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                    *)(this + 0xf0));
  std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
  ~__vec_deleter((__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
                  *)(this + 0xe4));
  std::string::~string((string *)(this + 0xcc));
  std::string::~string((string *)(this + 0x34));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0xc));
  return;
}


