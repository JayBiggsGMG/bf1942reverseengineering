// Original: getClassList
// Cleaned: getClassList
// Address: 0x08240960


/* dice::ref2::world::ObjTemplPortalModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplPortalModule::getClassList(ObjTemplPortalModule *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  allocator local_4c [16];
  int local_3c [4];
  undefined4 local_2c;
  int local_28;
  code *local_24;
  
  std::string::string((string *)local_3c,"dice.ref2.world.PortalManager.Standard",local_4c);
  local_2c = 0x10ec7a00;
  std::string::string((string *)&local_28,(string *)local_3c);
  local_24 = ClassFactory<dice::ref2::world::PortalManager>::create;
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar3,&local_2c,(string *)&local_28);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_2c;
      std::string::string((string *)(puVar3 + 1),(string *)&local_28);
      puVar3[2] = local_24;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_28 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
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

