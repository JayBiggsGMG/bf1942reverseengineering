/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire::BBFire
 * Entry: 006c0858
 * Naming: semantic
 */


/* dice::bf::ai::BBFire::BBFire(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire::BBFire
          (BBFire *this,BBFire param_1,BBFire param_2,BBPFire *param_3,int param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  CustomCurve *this_00;
  int iVar4;
  double dVar5;
  ushort local_1b0 [2];
  undefined1 auStack_1ac [4];
  BBFire *local_1a8;
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [16];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBFire_00943e28;
  *(float *)(this + 0x34) = 0.0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(BBFire **)(this + 0x40) = this + 0x3c;
  *(undefined4 *)(this + 0x44) = 0x759dc150;
  iVar1 = *(int *)(param_5 + 8);
  while( true ) {
    if (iVar1 == param_5 + 4) break;
    local_1b0[0] = (ushort)*(byte *)(iVar1 + 8);
    local_1a8 = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_1ac,this + 0x10,&local_1a8,local_1b0);
    iVar1 = *(int *)(iVar1 + 4);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_1a4,"");
    std::string::string(asStack_198,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_1a4,0,asStack_198);
    std::operator<<(aoStack_150,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_170);
    std::string::~string(asStack_198);
    std::string::~string(asStack_1a4);
  }
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_18c,"");
    std::string::string(asStack_180,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_18c,0,asStack_180);
    std::operator<<(aoStack_b8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_180);
    std::string::~string(asStack_18c);
  }
  *(void **)(this + 0x30) = pvVar2;
  dVar5 = 0.0;
  iVar1 = 0;
  iVar4 = 0;
  while( true ) {
    iVar3 = (**(code **)(*IAISettings::instance + 8))();
    if (iVar3 <= iVar1) break;
    iVar1 = iVar1 + 1;
    *(float *)(*(int *)(this + 0x1c) + iVar4) = (float)dVar5;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar4) = 0xffffffff;
    iVar4 = iVar4 + 4;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  this_00 = operator_new(0x18);
  if (this_00 != (CustomCurve *)0x0) {
    CustomCurve::CustomCurve(this_00,CustomCurve::modifiedSoftStepFunc,0.0,1.0,0.03);
  }
  *(CustomCurve **)(this + 0x48) = this_00;
  return;
}


