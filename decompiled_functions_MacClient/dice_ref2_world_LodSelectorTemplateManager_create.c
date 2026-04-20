/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::create
 * Entry: 0080f240
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::LodSelectorTemplateManager::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ILodSelectorTemplateManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1c);
    if (this != (ILodSelectorTemplateManager *)0x0) {
      ILodSelectorTemplateManager::ILodSelectorTemplateManager(this);
      io::IConsoleSaveable::IConsoleSaveable((IConsoleSaveable *)(this + 4));
      *(undefined ***)this = &PTR_addRef_008f6c80;
      *(undefined ***)(this + 4) = &PTR_addRef_008f6cb8;
      AutoInit<int,1>::AutoInit((AutoInit<int,1> *)(this + 8));
      std::
      map<std::string,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf::NoCaseStringCompare>>>
      ::map((map<std::string,dice::ref2::SmartItf<dice::ref2::SmartItf::world::ILodSelectorTemplate,dice::ref2::SmartItf::world::ILodSelectorTemplate::IID_ILodSelectorTemplate>,dice::ref2::SmartItf::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf::NoCaseStringCompare>>>
             *)(this + 0xc));
      SmartItf<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
      ::SmartItf((SmartItf<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
                  *)(this + 0x18));
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


