/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::init
 * Entry: 0066c6a8
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::init() */

void dice::bf::ai::WeaponFireArm::init(void)

{
  int iVar1;
  ulonglong uVar2;
  int *in_r3;
  FireArmsCallback *pFVar3;
  int *piVar4;
  Projectile *this;
  int *piVar5;
  int iVar6;
  int in_r5;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  uVar2 = ZEXT48(&stack0x00000000);
  pFVar3 = operator_new(8);
  if (pFVar3 == (FireArmsCallback *)0x0) {
    std::string::string(asStack_190,"");
    std::string::string(asStack_184,"");
    lVar7 = uVar2 - 400;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 0x160,4,lVar7,0,uVar2 - 0x184);
    in_r5 = (int)lVar7;
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_184);
    std::string::~string(asStack_190);
  }
  else {
    *(undefined ***)pFVar3 = &PTR_fire_009724a0;
    *(int **)(pFVar3 + 4) = in_r3;
  }
  in_r3[4] = (int)pFVar3;
  ref2::world::FireArms::addFireCallback((FireArms *)in_r3[5],pFVar3);
  iVar1 = *(int *)(in_r3[5] + 0x4c);
  if (*(char *)(in_r3[3] + 2) == '\0') {
    iVar6 = iVar1 + 0x240;
    piVar4 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))();
    dVar11 = (double)*(float *)(iVar1 + 0x390);
    if (piVar4 == (int *)0x0) {
      dVar10 = 0.0;
      dVar8 = dVar10;
    }
    else {
      this = (Projectile *)(**(code **)(*piVar4 + 0x2c))();
      if (this == (Projectile *)0x0) {
        std::string::string(asStack_178,"");
        std::string::string(asStack_16c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar2 - 200,4,uVar2 - 0x178,0,uVar2 - 0x16c);
        std::operator<<(aoStack_a8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_16c);
        std::string::~string(asStack_178);
      }
      (**(code **)(*(int *)this + 0xc))(this);
      ref2::world::Projectile::activate(this);
      piVar5 = (int *)(**(code **)(*(int *)this + 0x20))(this,&DAT_0000c422,&DAT_0000c422);
      if (piVar5 == (int *)0x0) {
        dVar8 = 1.0;
      }
      else {
        dVar8 = (double)(**(code **)(*piVar5 + 0xa0))();
      }
      iVar6 = 0x80000;
      in_r5 = 0;
      ref2::world::updateFlagsRecursive((IObject *)this,0x80000,0);
      dVar9 = (double)(**(code **)(*(int *)this + 0x40))(this);
      dVar10 = (double)(float)piVar4[0x69];
      dVar8 = (double)(float)((double)((float)(dVar9 * dVar9) * 3.1415927 * (float)piVar4[0x1f]) /
                             dVar8);
      (**(code **)(*(int *)this + 0x10))(this);
    }
    (**(code **)(*in_r3 + 0x2c))(in_r3);
    (**(code **)(*in_r3 + 0x28))(in_r3);
    (**(code **)(*in_r3 + 0x28))(in_r3);
    WeaponTemplate::init((float)dVar8,(float)dVar10,(float)dVar11,in_r3[3],iVar6,in_r5);
  }
  return;
}


