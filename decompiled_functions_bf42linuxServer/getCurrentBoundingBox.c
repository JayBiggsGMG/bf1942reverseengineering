// Original: getCurrentBoundingBox
// Cleaned: getCurrentBoundingBox
// Address: 0x085DD9C0


/* dice::bf::ai::AIObjectPhysical::getCurrentBoundingBox() */

BoundingBox * __thiscall
dice::bf::ai::AIObjectPhysical::getCurrentBoundingBox(AIObjectPhysical *this)

{
  BoundingBox *this_00;
  undefined4 uVar1;
  int *piVar2;
  LocalBoundingBox *pLVar3;
  Mat4 *pMVar4;
  BoundingBox *pBVar5;
  int iVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this_00 = operator_new(0x60);
  piVar2 = IAIEnvironment::instance;
  iVar6 = *IAIEnvironment::instance;
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar2 = (int *)(**(code **)(iVar6 + 0xf0))(piVar2,uVar1);
  pLVar3 = (LocalBoundingBox *)(**(code **)(*piVar2 + 0x1c))(piVar2);
  piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  pMVar4 = (Mat4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
  iVar6 = 7;
  pBVar5 = this_00;
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)pBVar5 = 0;
    *(undefined4 *)(pBVar5 + 4) = 0;
    *(undefined4 *)(pBVar5 + 8) = 0;
    pBVar5 = pBVar5 + 0xc;
  } while (iVar6 != -1);
  ref2::BoundingBox::initWithLocalBoundingBox(this_00,pLVar3);
  ref2::BoundingBox::transform(this_00,pMVar4);
  if (this_00 == (BoundingBox *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar8 = local_14c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar7,paVar8,pLVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return this_00;
}

