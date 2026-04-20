// Original: create
// Cleaned: create
// Address: 0x08223290


/* dice::ref2::world::LodSelectorTemplateManager::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::LodSelectorTemplateManager::create(uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  allocator local_1d;
  undefined1 local_1c [16];
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0x1c);
    *piVar2 = (int)&PTR_addRef_086d77c8;
    piVar2[1] = (int)&PTR_addRef_086d7800;
    piVar2[2] = 1;
    puVar3 = local_1c;
    local_1d = SUB41(puVar3,0);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
    ::_Rb_tree((NoCaseStringCompare *)(piVar2 + 3),&local_1d);
    piVar2[6] = 0;
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1,puVar3);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

