// Original: saveAll
// Cleaned: saveAll
// Address: 0x08332F40


/* dice::anim::AnimationStateMachine::saveAll(std::string const&) const */

void __thiscall
dice::anim::AnimationStateMachine::saveAll(AnimationStateMachine *this,string *param_1)

{
  int iVar1;
  File local_1c [20];
  
  ref2::io::File::File(local_1c);
  iVar1 = ref2::io::File::open(local_1c,(char *)param_1,0,2,0);
  if ((char)iVar1 != '\0') {
    ref2::io::File::getStream(local_1c);
    makeScript((IStream *)this);
  }
  ref2::io::File::~File(local_1c);
  return;
}

