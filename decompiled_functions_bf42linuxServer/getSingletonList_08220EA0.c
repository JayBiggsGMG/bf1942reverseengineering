// Original: getSingletonList
// Cleaned: getSingletonList
// Address: 0x08220EA0


/* dice::ref2::world::ObjTemplLodModule::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplLodModule::getSingletonList(ObjTemplLodModule *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  string *this_00;
  allocator local_4c [16];
  int local_3c [4];
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  std::string::string((string *)local_3c,"LodSelectorTemplateManager",local_4c);
  std::string::string((string *)&local_2c,(string *)local_3c);
  local_24 = IID_ILodSelectorTemplateManager;
  local_28 = &lodSelectorTemplateManager;
  local_20 = CID_LodSelectorTemplateManager;
  this_00 = *(string **)(param_1 + 4);
  if (this_00 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,this_00,(string *)&local_2c,CID_LodSelectorTemplateManager);
  }
  else {
    if (this_00 != (string *)0x0) {
      std::string::string(this_00,(string *)&local_2c);
      *(undefined4 **)(this_00 + 4) = local_28;
      *(undefined4 *)(this_00 + 8) = local_24;
      *(undefined4 *)(this_00 + 0xc) = local_20;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return;
}

