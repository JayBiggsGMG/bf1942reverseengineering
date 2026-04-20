// Original: getBoneNameIndex
// Cleaned: getBoneNameIndex
// Address: 0x08336C10


/* dice::anim::BoneManager::getBoneNameIndex(std::string const&) */

int __thiscall dice::anim::BoneManager::getBoneNameIndex(BoneManager *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((uint)(*(int *)(this + 4) - *(int *)this >> 2) <= uVar2) {
      return -1;
    }
    iVar1 = ref2::compareIgnoreCase(param_1,(string *)(*(int *)this + uVar2 * 4));
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
  }
  return (int)(short)uVar2;
}

