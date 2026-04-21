/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::getTemplate
 * Entry: 0007efc4
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::getTemplate(std::string const&) */

ulonglong __thiscall
dice::ref2::world::LodSelectorTemplateManager::getTemplate
          (LodSelectorTemplateManager *this,string *param_1)

{
  ulonglong uVar1;
  LodSelectorTemplateManager *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0xc,param_1);
  if (local_20[0] == this + 0x10) {
    uVar1 = createTemplate(this,param_1);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_20[0] + 0x18);
  }
  return uVar1;
}


