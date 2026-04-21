/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setAnimationGroup
 * Entry: 003a7604
 * Naming: semantic
 */


/* dice::anim::AnimationState::setAnimationGroup(std::string const&) */

void __thiscall dice::anim::AnimationState::setAnimationGroup(AnimationState *this,string *param_1)

{
  __base_value_compare a_Stack_50 [8];
  string asStack_48 [16];
  string asStack_38 [12];
  undefined4 local_2c;
  string asStack_28 [12];
  undefined4 local_1c;
  
  std::string::string(asStack_48,param_1);
  std::make_pair<std::string,unsigned_long>(asStack_38,asStack_48,*(undefined4 *)(this + 0x110));
  std::string::string(asStack_28,asStack_38);
  local_1c = local_2c;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_50);
  std::string::~string(asStack_28);
  std::string::~string(asStack_38);
  std::string::~string(asStack_48);
  return;
}


