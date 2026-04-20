// Original: init
// Cleaned: init
// Address: 0x082492E0


/* dice::ref2::world::ObjTemplVehicleModule::init() */

int dice::ref2::world::ObjTemplVehicleModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,
             (list *)&(anonymous_namespace)::objTemplVehicleList);
  std::string::string((string *)local_2c,"c_ETPlane",local_3c);
  addConstantHelper((string *)local_2c,1);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"c_ETCar",local_3c);
  addConstantHelper((string *)local_4c,2);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"c_ETTank",local_3c);
  addConstantHelper((string *)local_4c,6);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"c_ETShip",local_3c);
  addConstantHelper((string *)local_4c,9);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"c_ETRocket",local_3c);
  addConstantHelper((string *)local_4c,0x11);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"c_ETTorpedo",local_3c);
  addConstantHelper((string *)local_4c,0x19);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Bundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_BundleTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Engine",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_EngineTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"FloatingBundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FloatingBundleTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Spring",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_SpringTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Wing",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_WingTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"LandingGear",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_LandingGearTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return 1;
}

