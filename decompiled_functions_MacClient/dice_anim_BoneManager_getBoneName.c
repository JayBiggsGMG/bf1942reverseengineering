/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneManager::getBoneName
 * Entry: 003aae10
 * Naming: semantic
 */


/* dice::anim::BoneManager::getBoneName(short) */

longlong __thiscall dice::anim::BoneManager::getBoneName(BoneManager *this,short param_1)

{
  if (((longlong)param_1 & 0xffffffffU) < (ulonglong)*(uint *)(this + 4)) {
    return (ulonglong)*(uint *)this + (longlong)param_1 * 0xc;
  }
  return (longlong)(int)this + 0xc;
}


