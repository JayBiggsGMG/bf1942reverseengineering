/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getCurrentBoundingBox
 * Entry: 0065c76c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getCurrentBoundingBox() */

BoundingBox * __thiscall
dice::bf::ai::AIObjectPhysical::getCurrentBoundingBox(AIObjectPhysical *this)

{
  BoundingBox *pBVar1;
  BoundingBox *this_00;
  int *piVar3;
  Mat4 *pMVar4;
  undefined8 uVar2;
  int *piVar5;
  LocalBoundingBox *pLVar6;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  this_00 = operator_new(0x60);
  piVar5 = IAIEnvironment::instance;
  if (this_00 != (BoundingBox *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
    pMVar4 = (Mat4 *)(**(code **)(*piVar3 + 0x38))();
    uVar2 = (**(code **)(**(int **)(this + 4) + 0x10))();
    piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))(piVar5,uVar2);
    pLVar6 = (LocalBoundingBox *)(**(code **)(*piVar5 + 0x1c))();
    pBVar1 = this_00;
    do {
      *(float *)pBVar1 = 0.0;
      *(float *)(pBVar1 + 4) = 0.0;
      *(float *)(pBVar1 + 8) = 0.0;
      pBVar1 = pBVar1 + 0xc;
    } while (pBVar1 != this_00 + 0x60);
    ref2::BoundingBox::initWithLocalBoundingBox(this_00,pLVar6);
    ref2::BoundingBox::transform(this_00,pMVar4);
  }
  if (this_00 == (BoundingBox *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return this_00;
}


