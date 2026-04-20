// Original: init
// Cleaned: init
// Address: 0x08259250


/* dice::ref2::world::PhysicsModule::init() */

int dice::ref2::world::PhysicsModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  StaticResponsePhysics *pSVar2;
  int iVar3;
  StaticResponsePhysics *in_stack_ffffffb4;
  allocator local_3c [16];
  int local_2c [7];
  
  PointPhysicsNode::initMemory((PointPhysicsNode *)in_stack_ffffffb4);
  PointResponsePhysics::initMemory((PointResponsePhysics *)in_stack_ffffffb4);
  PhysicsNode::initMemory((PhysicsNode *)in_stack_ffffffb4);
  ResponsePhysics::initMemory((ResponsePhysics *)in_stack_ffffffb4);
  StaticPhysicsNode::initMemory((StaticPhysicsNode *)in_stack_ffffffb4);
  StaticResponsePhysics::initMemory(in_stack_ffffffb4);
  std::string::string((string *)local_2c,"c_PGFNoGrip",local_3c);
  addConstantHelper((string *)local_2c,0);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFContactGrip",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFRollGrip",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFEngineGrip",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,4);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFRollGripWhenOccupied",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,8);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFDummyGrip",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x20);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_PGFEngineDummyGrip",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x24);
  LOCK();
  pSVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pSVar2;
  *(int *)pSVar2 = *(int *)pSVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  return 1;
}

