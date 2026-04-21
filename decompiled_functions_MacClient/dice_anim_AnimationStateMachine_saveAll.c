/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::saveAll
 * Entry: 003a9c00
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::saveAll(std::string const&) const */

void __thiscall
dice::anim::AnimationStateMachine::saveAll(AnimationStateMachine *this,string *param_1)

{
  char cVar1;
  File aFStack_20 [32];
  
  ref2::io::File::File(aFStack_20);
  cVar1 = ref2::io::File::open(aFStack_20,param_1,0,2,0);
  if (cVar1 == '\0') {
    ref2::io::File::~File(aFStack_20);
  }
  else {
    ref2::io::File::getStream(aFStack_20);
    makeScript((IStream *)this);
    ref2::io::File::~File(aFStack_20);
  }
  return;
}


