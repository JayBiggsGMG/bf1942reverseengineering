// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x08336CB0


void __tcf_0(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)(dice::anim::BoneManager::getInstance()::boneManager._12_4_ + -0xc);
  LOCK();
  piVar2 = (int *)(dice::anim::BoneManager::getInstance()::boneManager._12_4_ + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)
             dice::anim::BoneManager::getInstance()::boneManager);
  return;
}

