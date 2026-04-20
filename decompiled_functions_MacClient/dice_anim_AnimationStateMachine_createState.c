/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::createState
 * Entry: 003a6328
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::createState(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::createState(AnimationStateMachine *this,string *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint local_100;
  AnimationState *local_fc;
  __map_do_transform a_Stack_f8 [8];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [16];
  string asStack_c8 [12];
  undefined4 local_bc;
  string asStack_b8 [12];
  undefined4 local_ac;
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar1 = findState((longlong)(int)this,param_1,0);
  if (iVar1 != -1) {
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_f0,0,asStack_e4);
    poVar2 = std::operator<<(aoStack_88,"createState. State already exists:");
    std::operator<<(poVar2,param_1);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  std::string::string(asStack_d8,param_1);
  std::make_pair<std::string,unsigned_long>(asStack_c8,asStack_d8,*(undefined4 *)(this + 0x14));
  std::string::string(asStack_b8,asStack_c8);
  local_ac = local_bc;
  std::
  __tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one(a_Stack_f8);
  std::string::~string(asStack_b8);
  std::string::~string(asStack_c8);
  std::string::~string(asStack_d8);
  local_fc = operator_new(0x144);
  if (local_fc != (AnimationState *)0x0) {
    AnimationState::AnimationState(local_fc,this,param_1,*(int *)(this + 0x14));
  }
  local_100 = (uint)local_100._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x10,&local_fc,local_100);
  *(AnimationState **)(this + 0x428) = local_fc;
  return;
}


