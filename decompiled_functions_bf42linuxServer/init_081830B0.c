// Original: init
// Cleaned: init
// Address: 0x081830B0


/* dice::ref2::world::Module::init() */

int dice::ref2::world::Module::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::myList);
  std::string::string((string *)local_2c,"object",local_3c);
  std::string::string((string *)local_4c,"IObject*",local_5c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"object",local_5c);
  std::string::string((string *)local_4c,"world::IObject*",local_3c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_6c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"objectTemplate",local_5c);
  std::string::string((string *)local_4c,"IObjectTemplate*",local_3c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_6c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"objectTemplate",local_5c);
  std::string::string((string *)local_4c,"world::IObjectTemplate*",local_3c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_6c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"objectTemplate",local_5c);
  std::string::string((string *)local_4c,"const IObjectTemplate*",local_3c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_6c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"objectTemplate",local_5c);
  std::string::string((string *)local_4c,"const world::IObjectTemplate*",local_3c);
  ConsoleObjects::registerTypeConversion
            ((ConsoleObjects *)mainConsoleObjects,(string *)local_4c,(string *)local_6c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  return 1;
}

