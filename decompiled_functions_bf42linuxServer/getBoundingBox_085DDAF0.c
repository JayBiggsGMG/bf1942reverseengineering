// Original: getBoundingBox
// Cleaned: getBoundingBox
// Address: 0x085DDAF0


/* dice::bf::ai::AIObjectPhysical::getBoundingBox(dice::ref2::Mat4 const&) */

BoundingBox * __thiscall
dice::bf::ai::AIObjectPhysical::getBoundingBox(AIObjectPhysical *this,Mat4 *param_1)

{
  int iVar1;
  BoundingBox *this_00;
  undefined4 uVar2;
  int *piVar3;
  LocalBoundingBox *pLVar4;
  BoundingBox *pBVar5;
  undefined4 extraout_EDX;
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
  piVar3 = IAIEnvironment::instance;
  iVar1 = *IAIEnvironment::instance;
  uVar2 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar6 = 7;
  piVar3 = (int *)(**(code **)(iVar1 + 0xf0))(piVar3,uVar2);
  pLVar4 = (LocalBoundingBox *)(**(code **)(*piVar3 + 0x1c))(piVar3);
  pBVar5 = this_00;
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)pBVar5 = 0;
    *(undefined4 *)(pBVar5 + 4) = 0;
    *(undefined4 *)(pBVar5 + 8) = 0;
    pBVar5 = pBVar5 + 0xc;
  } while (iVar6 != -1);
  ref2::BoundingBox::initWithLocalBoundingBox(this_00,pLVar4);
  ref2::BoundingBox::transform(this_00,param_1);
  if (this_00 == (BoundingBox *)0x0) {
    uVar2 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar8 = local_14c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar7,paVar8,uVar2);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return this_00;
}

