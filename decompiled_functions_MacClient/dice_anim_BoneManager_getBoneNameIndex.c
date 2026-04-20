/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneManager::getBoneNameIndex
 * Entry: 003aad88
 * Naming: semantic
 */


/* dice::anim::BoneManager::getBoneNameIndex(std::string const&) */

undefined2 __thiscall dice::anim::BoneManager::getBoneNameIndex(BoneManager *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  lVar3 = 0;
  while( true ) {
    if (*(uint *)(this + 4) <= uVar2) {
      return 0xffff;
    }
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_1,(ulonglong)*(uint *)this + lVar3);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    lVar3 = lVar3 + 0xc;
  }
  return (short)uVar2;
}


