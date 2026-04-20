// Original: removeAxisMovement
// Cleaned: removeAxisMovement
// Address: 0x08335DB0


/* dice::anim::BoneAnimation::removeAxisMovement(bool, bool, bool) */

void __thiscall
dice::anim::BoneAnimation::removeAxisMovement
          (BoneAnimation *this,bool param_1,bool param_2,bool param_3)

{
  *this = (BoneAnimation)param_1;
  this[1] = (BoneAnimation)param_2;
  this[2] = (BoneAnimation)param_3;
  return;
}

