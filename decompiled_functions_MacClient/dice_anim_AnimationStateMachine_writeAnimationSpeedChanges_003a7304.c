/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::writeAnimationSpeedChanges
 * Entry: 003a7304
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::writeAnimationSpeedChanges() */

void __thiscall
dice::anim::AnimationStateMachine::writeAnimationSpeedChanges(AnimationStateMachine *this)

{
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,"Animations/1pAnimationsTweaking.con");
  writeAnimationSpeedChanges(this,asStack_40);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"Animations/3pAnimationsTweaking.con");
  writeAnimationSpeedChanges(this,asStack_34);
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"Animations/MiscAnimationsTweaking.con");
  writeAnimationSpeedChanges(this,asStack_28);
  std::string::~string(asStack_28);
  return;
}


