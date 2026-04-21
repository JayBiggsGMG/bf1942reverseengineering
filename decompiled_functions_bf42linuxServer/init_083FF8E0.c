// Original: init
// Cleaned: init
// Address: 0x083FF8E0


/* dice::ref2::io::Module::init() */

int dice::ref2::io::Module::init(EVP_PKEY_CTX *ctx)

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
  std::string::string((string *)local_2c,"string",local_3c);
  std::string::string((string *)local_4c,"std::string",local_5c);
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
  System::resetExactTime();
  std::string::string((string *)local_6c,"0",local_5c);
  std::string::string((string *)local_4c,"c_Debug",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"1",local_5c);
  std::string::string((string *)local_4c,"c_Release",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"0",local_5c);
  std::string::string((string *)local_4c,"c_Xbox",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"1",local_5c);
  std::string::string((string *)local_4c,"c_Win32",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"0",local_5c);
  std::string::string((string *)local_4c,"c_DTDebug",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"1",local_5c);
  std::string::string((string *)local_4c,"c_DTInfo",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"2",local_5c);
  std::string::string((string *)local_4c,"c_DTWarning",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"3",local_5c);
  std::string::string((string *)local_4c,"c_DTAssert",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"4",local_5c);
  std::string::string((string *)local_4c,"c_DTError",local_3c);
  addConstantToAllConsoles((string *)local_4c,(string *)local_6c);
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
  std::string::string((string *)local_6c,"c_CMMinFallTime",local_5c);
  addConstantFloatHelper((string *)local_6c,0.001);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_CMNonRepetive",local_5c);
  addConstantFloatHelper((string *)local_6c,10000.0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_CMPushAndHold",local_5c);
  addConstantFloatHelper((string *)local_6c,0.0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_noAccess",local_5c);
  addConstantHelper((string *)local_6c,0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_endUserAccess",local_5c);
  addConstantHelper((string *)local_6c,1);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_fullAccess",local_5c);
  addConstantHelper((string *)local_6c,2);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_totalAccess",local_5c);
  addConstantHelper((string *)local_6c,7);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIMenu",local_5c);
  addConstantHelper((string *)local_6c,0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIToggleConsole",local_5c);
  addConstantHelper((string *)local_6c,1);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIEscape",local_5c);
  addConstantHelper((string *)local_6c,2);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIUp",local_5c);
  addConstantHelper((string *)local_6c,3);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIDown",local_5c);
  addConstantHelper((string *)local_6c,4);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GILeft",local_5c);
  addConstantHelper((string *)local_6c,5);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIRight",local_5c);
  addConstantHelper((string *)local_6c,6);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIDelete",local_5c);
  addConstantHelper((string *)local_6c,0x25);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIBack",local_5c);
  addConstantHelper((string *)local_6c,0x26);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript1",local_5c);
  addConstantHelper((string *)local_6c,7);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript2",local_5c);
  addConstantHelper((string *)local_6c,8);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript3",local_5c);
  addConstantHelper((string *)local_6c,9);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript4",local_5c);
  addConstantHelper((string *)local_6c,10);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript5",local_5c);
  addConstantHelper((string *)local_6c,0xb);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript6",local_5c);
  addConstantHelper((string *)local_6c,0x27);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript7",local_5c);
  addConstantHelper((string *)local_6c,0x28);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript8",local_5c);
  addConstantHelper((string *)local_6c,0x29);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript9",local_5c);
  addConstantHelper((string *)local_6c,0x2a);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript10",local_5c);
  addConstantHelper((string *)local_6c,0x2b);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript11",local_5c);
  addConstantHelper((string *)local_6c,0x2c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScript12",local_5c);
  addConstantHelper((string *)local_6c,0x2d);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIPageUp",local_5c);
  addConstantHelper((string *)local_6c,0xc);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIPageDown",local_5c);
  addConstantHelper((string *)local_6c,0xd);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIRightShift",local_5c);
  addConstantHelper((string *)local_6c,0xe);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GILeftShift",local_5c);
  addConstantHelper((string *)local_6c,0xf);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GILeftCtrl",local_5c);
  addConstantHelper((string *)local_6c,0x10);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIRightCtrl",local_5c);
  addConstantHelper((string *)local_6c,0x11);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GILeftAlt",local_5c);
  addConstantHelper((string *)local_6c,0x12);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIRightAlt",local_5c);
  addConstantHelper((string *)local_6c,0x13);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIOk",local_5c);
  addConstantHelper((string *)local_6c,0x14);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GITab",local_5c);
  addConstantHelper((string *)local_6c,0x22);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIEnter",local_5c);
  addConstantHelper((string *)local_6c,0x24);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GICancel",local_5c);
  addConstantHelper((string *)local_6c,0x15);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIQuit",local_5c);
  addConstantHelper((string *)local_6c,0x21);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIMouseLookX",local_5c);
  addConstantHelper((string *)local_6c,0x1a);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIMouseLookY",local_5c);
  addConstantHelper((string *)local_6c,0x1b);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIMouseWheelDown",local_5c);
  addConstantHelper((string *)local_6c,0x20);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIMouseWheelUp",local_5c);
  addConstantHelper((string *)local_6c,0x1f);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIInGameMenu",local_5c);
  addConstantHelper((string *)local_6c,0x1c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GISayAll",local_5c);
  addConstantHelper((string *)local_6c,0x1d);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GISayTeam",local_5c);
  addConstantHelper((string *)local_6c,0x1e);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIToolTip",local_5c);
  addConstantHelper((string *)local_6c,0x18);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIScreenShot",local_5c);
  addConstantHelper((string *)local_6c,0x16);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GITogglePause",local_5c);
  addConstantHelper((string *)local_6c,0x19);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIShowScoreBoard",local_5c);
  addConstantHelper((string *)local_6c,0x23);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GIShowMapVote",local_5c);
  addConstantHelper((string *)local_6c,0x2e);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_GINone",local_5c);
  addConstantHelper((string *)local_6c,0x2f);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_NIGhostAlways",local_5c);
  addConstantFloatHelper((string *)local_6c,-1.0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIShowScoreBoard",local_5c);
  addConstantHelper((string *)local_6c,0x31);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIShowMapVote",local_5c);
  addConstantHelper((string *)local_6c,0x34);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIVoteYes",local_5c);
  addConstantHelper((string *)local_6c,0x35);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIVoteNo",local_5c);
  addConstantHelper((string *)local_6c,0x36);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PILie",local_5c);
  addConstantHelper((string *)local_6c,0x1c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICrouch",local_5c);
  addConstantHelper((string *)local_6c,0x1d);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIYaw",local_5c);
  addConstantHelper((string *)local_6c,0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIPitch",local_5c);
  addConstantHelper((string *)local_6c,1);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRoll",local_5c);
  addConstantHelper((string *)local_6c,2);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIThrottle",local_5c);
  addConstantHelper((string *)local_6c,3);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMouseLookX",local_5c);
  addConstantHelper((string *)local_6c,4);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMouseLookY",local_5c);
  addConstantHelper((string *)local_6c,5);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraX",local_5c);
  addConstantHelper((string *)local_6c,6);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraY",local_5c);
  addConstantHelper((string *)local_6c,7);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PINumInput",local_5c);
  addConstantHelper((string *)local_6c,0x37);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIFire",local_5c);
  addConstantHelper((string *)local_6c,8);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIAltFire",local_5c);
  addConstantHelper((string *)local_6c,0x17);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIReload",local_5c);
  addConstantHelper((string *)local_6c,0x18);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIAction",local_5c);
  addConstantHelper((string *)local_6c,9);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIUse",local_5c);
  addConstantHelper((string *)local_6c,10);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMouseLook",local_5c);
  addConstantHelper((string *)local_6c,0xb);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIDrop",local_5c);
  addConstantHelper((string *)local_6c,0x19);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMap",local_5c);
  addConstantHelper((string *)local_6c,0x32);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIZoomMap",local_5c);
  addConstantHelper((string *)local_6c,0x33);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PINextItem",local_5c);
  addConstantHelper((string *)local_6c,0x2e);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIPrevItem",local_5c);
  addConstantHelper((string *)local_6c,0x2f);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICommunication",local_5c);
  addConstantHelper((string *)local_6c,0x30);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIWalk",local_5c);
  addConstantHelper((string *)local_6c,0xc);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRun",local_5c);
  addConstantHelper((string *)local_6c,0xd);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIToggleCameraMode",local_5c);
  addConstantHelper((string *)local_6c,0x1a);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraMode1",local_5c);
  addConstantHelper((string *)local_6c,0x1e);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraMode2",local_5c);
  addConstantHelper((string *)local_6c,0x1f);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraMode3",local_5c);
  addConstantHelper((string *)local_6c,0x20);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PICameraMode4",local_5c);
  addConstantHelper((string *)local_6c,0x21);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIToggleCamera",local_5c);
  addConstantHelper((string *)local_6c,0x1b);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PINone",local_5c);
  addConstantHelper((string *)local_6c,0x37);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect1",local_5c);
  addConstantHelper((string *)local_6c,0xe);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect2",local_5c);
  addConstantHelper((string *)local_6c,0xf);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect3",local_5c);
  addConstantHelper((string *)local_6c,0x10);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect4",local_5c);
  addConstantHelper((string *)local_6c,0x11);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect5",local_5c);
  addConstantHelper((string *)local_6c,0x12);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect6",local_5c);
  addConstantHelper((string *)local_6c,0x13);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect7",local_5c);
  addConstantHelper((string *)local_6c,0x14);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect8",local_5c);
  addConstantHelper((string *)local_6c,0x15);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIMenuSelect9",local_5c);
  addConstantHelper((string *)local_6c,0x16);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio1",local_5c);
  addConstantHelper((string *)local_6c,0x22);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio2",local_5c);
  addConstantHelper((string *)local_6c,0x23);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio3",local_5c);
  addConstantHelper((string *)local_6c,0x24);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio4",local_5c);
  addConstantHelper((string *)local_6c,0x25);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio5",local_5c);
  addConstantHelper((string *)local_6c,0x26);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio6",local_5c);
  addConstantHelper((string *)local_6c,0x27);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio7",local_5c);
  addConstantHelper((string *)local_6c,0x28);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIRadio8",local_5c);
  addConstantHelper((string *)local_6c,0x29);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIScreenShot",local_5c);
  addConstantHelper((string *)local_6c,0x2a);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PIToolTip",local_5c);
  addConstantHelper((string *)local_6c,0x2b);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PISayAll",local_5c);
  addConstantHelper((string *)local_6c,0x2c);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)local_6c,"c_PISayTeam",local_5c);
  addConstantHelper((string *)local_6c,0x2d);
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

