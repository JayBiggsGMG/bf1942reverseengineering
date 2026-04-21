/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::hasInputTransition
 * Entry: 003a7efc
 * Naming: semantic
 */


/* dice::anim::AnimationState::hasInputTransition(int) const */

undefined8 __thiscall
dice::anim::AnimationState::hasInputTransition(AnimationState *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0xf0);
  piVar1 = piVar2 + *(int *)(this + 0xf4) * 10;
  do {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (*piVar2 != -1) {
      if (param_1 == *piVar2) {
        return 1;
      }
      if ((piVar2[1] != -1) && (param_1 == piVar2[1])) {
        return 1;
      }
    }
    piVar2 = piVar2 + 10;
  } while( true );
}


