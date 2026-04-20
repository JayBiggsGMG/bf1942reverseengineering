/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover::BBTakeCover
 * Entry: 006d3d14
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover::BBTakeCover(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBTakeCover::BBTakeCover
          (BBTakeCover *this,BBTakeCover param_1,BBTakeCover param_2,undefined4 param_3,int param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  ushort local_250 [2];
  undefined1 auStack_24c [4];
  BBTakeCover *local_248;
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [16];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBTakeCover_00944180;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_244,"");
    std::string::string(asStack_238,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_244,0,asStack_238);
    std::operator<<(aoStack_1d8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1f8);
    std::string::~string(asStack_238);
    std::string::~string(asStack_244);
  }
  *(void **)(this + 0x30) = pvVar2;
  uVar3 = (**(code **)(*IAISettings::instance + 8))();
  *(undefined4 *)(this + 0x34) = uVar3;
  iVar1 = *(int *)(param_5 + 8);
  while( true ) {
    if (iVar1 == param_5 + 4) break;
    local_250[0] = (ushort)*(byte *)(iVar1 + 8);
    local_248 = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_24c,this + 0x10,&local_248,local_250);
    iVar1 = *(int *)(iVar1 + 4);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_22c,"");
    std::string::string(asStack_220,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_22c,0,asStack_220);
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_220);
    std::string::~string(asStack_22c);
  }
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_214,"");
    std::string::string(asStack_208,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_214,0,asStack_208);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_208);
    std::string::~string(asStack_214);
  }
  *(void **)(this + 0x30) = pvVar2;
  iVar1 = 0;
  for (iVar4 = 0; iVar4 < *(int *)(this + 0x34); iVar4 = iVar4 + 1) {
    *(undefined4 *)(*(int *)(this + 8) + iVar1) = 0xffffffff;
    *(float *)(*(int *)(this + 0x1c) + iVar1) = 0.0;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar1) = 0;
    iVar1 = iVar1 + 4;
  }
  return;
}


