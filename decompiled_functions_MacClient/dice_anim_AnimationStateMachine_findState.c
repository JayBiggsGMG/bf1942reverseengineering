/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::findState
 * Entry: 003a6f20
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::findState(std::string const&, __bool8) const */

ulonglong dice::anim::AnimationStateMachine::findState(int param_1,undefined8 param_2)

{
  ulonglong uVar1;
  int local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,param_1 + 0x41c,param_2);
  if (local_20[0] == param_1 + 0x420) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_20[0] + 0x18);
  }
  return uVar1;
}


