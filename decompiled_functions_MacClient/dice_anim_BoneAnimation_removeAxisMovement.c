/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneAnimation::removeAxisMovement
 * Entry: 003aa478
 * Naming: semantic
 */


/* dice::anim::BoneAnimation::removeAxisMovement(__bool8, __bool8, __bool8) */

void __thiscall
dice::anim::BoneAnimation::removeAxisMovement
          (BoneAnimation *this,BoneAnimation param_2,BoneAnimation param_3,BoneAnimation param_4)

{
  *this = param_2;
  this[1] = param_3;
  this[2] = param_4;
  return;
}


