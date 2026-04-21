/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm11renameLayerERKSsS5_
 * Entry: 002170a0
 * Naming: semantic
 */


void __ZN4dice4ref24tool17ObjectTemplateAdm11renameLayerERKSsS5_
               (ObjectTemplateAdm *param_1,string *param_2,string *param_3)

{
  int iVar1;
  
  iVar1 = dice::ref2::tool::ObjectTemplateAdm::getLayerId(param_1,param_3);
  if (0 < iVar1) {
    std::string::assign((string *)(param_1 + iVar1 * 0x10 + 4),param_2);
  }
  return;
}


