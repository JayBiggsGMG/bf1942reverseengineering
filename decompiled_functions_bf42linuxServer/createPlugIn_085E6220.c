// Original: createPlugIn
// Cleaned: createPlugIn
// Address: 0x085E6220


/* dice::bf::ai::AITemplateControlInfo3d::createPlugIn(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplate*) */

AIObjectControlInfo *
dice::bf::ai::AITemplateControlInfo3d::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int *piVar1;
  int iVar2;
  AIObjectControlInfo *this;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this = (AIObjectControlInfo *)MemoryPool::allocate((MemoryPool *)AIObjectControlInfo::s_pool,0xc);
  AIObjectControlInfo::AIObjectControlInfo
            (this,(AIObject *)param_2,(AITemplateControlInfo *)param_1);
  if (this == (AIObjectControlInfo *)0x0) {
    uVar5 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  return this;
}

