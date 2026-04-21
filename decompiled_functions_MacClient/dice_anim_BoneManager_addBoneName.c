/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneManager::addBoneName
 * Entry: 003aace0
 * Naming: semantic
 */


/* dice::anim::BoneManager::addBoneName(std::string const&) */

short __thiscall dice::anim::BoneManager::addBoneName(BoneManager *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uint local_20;
  
  uVar2 = 0;
  lVar3 = 0;
  while( true ) {
    if (*(uint *)(this + 4) <= uVar2) {
      local_20 = (uint)local_20._1_3_;
      std::__vec_deleter<std::string,std::allocator<std::string>>::push_back(this,param_1,local_20);
      return (short)*(undefined4 *)(this + 4) + -1;
    }
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_1,(ulonglong)*(uint *)this + lVar3);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
    lVar3 = lVar3 + 0xc;
  }
  return (short)uVar2;
}


