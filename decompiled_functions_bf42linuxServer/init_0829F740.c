// Original: init
// Cleaned: init
// Address: 0x0829F740


/* dice::ref2::world::ObjTemplBFModule::init() */

int dice::ref2::world::ObjTemplBFModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  Projectile *pPVar2;
  int iVar3;
  Projectile *in_stack_ffffffb4;
  allocator local_3c [16];
  int local_2c [7];
  
  Projectile::initMemory(in_stack_ffffffb4);
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::objTemplBFList);
  std::string::string((string *)local_2c,"AnimatedBundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_AnimatedBundleTemplate,local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"Item",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ItemTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"Kit",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_KitTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"BFSoldier",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_BFSoldierTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"FireArms",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FireArmsTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"HandFireArms",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_HandFireArmsTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"Projectile",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ProjectileTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"FireArmsBundle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FireArmsBundleTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"Flag",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FlagTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"FlagBase",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_FlagBaseTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"ObjectSpawner",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ObjectSpawnerTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"PlayerControlObject",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,0xc4c2,(string *)&stack0xffffffb4,iVar3);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"SeatObject",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,0xc4c6,(string *)&stack0xffffffb4,iVar3);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"KitPart",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_KitPartTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"ActiveKitPart",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ActiveKitPartTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"SupplyDepot",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_SupplyDepotTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"ControlPoint",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ControlPointTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    iVar3 = std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"SonarObject",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,0xc4c9,(string *)&stack0xffffffb4,iVar3);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"Obstacle",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ObstacleTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"AreaObject",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_AreaObjectTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"DestroyTargetObjectiveTemplate",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_DestroyTargetObjectiveTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"ANDCompositeObjectiveTemplate",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_ANDCompositeObjectiveTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"TimerObjectiveTemplate",local_3c);
  (**(code **)(*objectTemplateManager + 0xc))
            (objectTemplateManager,CID_TimerObjectiveTemplate,(string *)&stack0xffffffb4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_True",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_False",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_BfSoldierStanding",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_BfSoldierCrouching",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_BfSoldierLying",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstStand",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstWalk",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstRun",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,3);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstJump",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstToCrouch",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,6);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstFromCrouch",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,7);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstCrouchMove",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,8);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstToCrawl",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,9);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstStandUp",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,10);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstCrawlMove",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0xb);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstToSwim",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0xc);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstSwim",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0xd);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstSwimStand",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0xe);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstFromSwim",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0xf);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstHitDamage",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x13);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstKilled",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x15);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstHealedByMedic",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x16);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstClimbLadder",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x17);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstOpenParachute",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x10);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstFallingHigh",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x11);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SstParachuteLand",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x12);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmHideWeapon",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmLockFreeLook",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmIsSwimming",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,8);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmIsClimbing",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x10);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmIsCrouching",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x20);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmIsLying",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x40);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmLooping",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmPlayLooping",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmPlayOnce",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmFaceState",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_AsmWeaponState",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SeatShowHalfBodySoldier",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SeatShowFullBodySoldier",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SeatShowHeadOfSoldier",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SeatShowStandingSoldier",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,0x10);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_SeatIsOutside",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,8);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_CGLandscape",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,1);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_CGStaticObjects",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,2);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_CGLadders",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,4);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  std::string::string((string *)&stack0xffffffb4,"c_CGProjectiles",local_3c);
  addConstantHelper((string *)&stack0xffffffb4,8);
  LOCK();
  pPVar2 = in_stack_ffffffb4 + -4;
  iVar3 = *(int *)pPVar2;
  *(int *)pPVar2 = *(int *)pPVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(in_stack_ffffffb4 + -0xc));
  }
  return 1;
}

