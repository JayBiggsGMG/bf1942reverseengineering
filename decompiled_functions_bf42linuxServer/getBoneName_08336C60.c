// Original: getBoneName
// Cleaned: getBoneName
// Address: 0x08336C60


/* dice::anim::BoneManager::getBoneName(short) */

BoneManager * __thiscall dice::anim::BoneManager::getBoneName(BoneManager *this,short param_1)

{
  BoneManager *pBVar1;
  
  pBVar1 = (BoneManager *)(*(int *)this + param_1 * 4);
  if ((uint)(*(int *)(this + 4) - *(int *)this >> 2) <= (uint)(int)param_1) {
    pBVar1 = this + 0xc;
  }
  return pBVar1;
}

