// Original: init
// Cleaned: init
// Address: 0x081B93A0


/* dice::ref2::world::ObjTemplBaseModule::init() */

int dice::ref2::world::ObjTemplBaseModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objTemplBaseList);
  std::string::string((string *)local_2c,"Bundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,CID_BundleTemplate,local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Camera",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_CameraTemplate,(string *)local_4c,local_2c[0]);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"EntryPoint",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_EntryPointTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"RotationalBundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_RotationalBundleTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"SimpleObject",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_SimpleObjectTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"SpawnPoint",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_SpawnPointTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = local_4c[0];
  if (iVar2 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"FreeCamera",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FreeCameraTemplate,(string *)local_4c,iVar3);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  Camera::initMemory();
  Camera::closeMemory();
  return 1;
}

