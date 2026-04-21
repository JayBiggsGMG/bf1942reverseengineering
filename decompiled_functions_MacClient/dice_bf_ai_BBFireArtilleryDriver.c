/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireArtilleryDriver::BBFireArtilleryDriver
 * Entry: 006c6b04
 * Naming: semantic
 */


/* dice::bf::ai::BBFireArtilleryDriver::BBFireArtilleryDriver(unsigned char, unsigned char,
   dice::bf::ai::BBPFire*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFireArtilleryDriver::BBFireArtilleryDriver
          (BBFireArtilleryDriver *this,BBFireArtilleryDriver param_1,BBFireArtilleryDriver param_2,
          undefined8 param_4,int param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  BBFireUnarmed *this_00;
  BBFireLargeBore *pBVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  ushort local_280 [2];
  undefined1 auStack_27c [4];
  BBFireArtilleryDriver *local_278;
  undefined1 auStack_274 [4];
  undefined4 local_270;
  undefined1 *local_26c;
  allocator aaStack_268 [4];
  undefined1 auStack_264 [4];
  undefined4 local_260;
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [16];
  Debug aDStack_210 [32];
  ostream aoStack_1f0 [120];
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,(float *)param_7,(UrgeCurve *)param_6,iVar1);
  *(undefined ***)this = &PTR__BBFireArtilleryDriver_00943eb0;
  this_00 = operator_new(0x34);
  if (this_00 == (BBFireUnarmed *)0x0) {
    std::string::string(asStack_25c,"");
    std::string::string(asStack_250,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_210,4,asStack_25c,0,asStack_250);
    std::operator<<(aoStack_1f0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_210);
    std::string::~string(asStack_250);
    std::string::~string(asStack_25c);
  }
  else {
    BBFireUnarmed::BBFireUnarmed(this_00,(uchar)param_1,(uchar)param_2);
  }
  *(BBFireUnarmed **)(this + 0x30) = this_00;
  pBVar2 = operator_new(0x48);
  if (pBVar2 != (BBFireLargeBore *)0x0) {
    std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter(aaStack_268);
    std::__list_imp<unsigned_char,std::allocator<unsigned_char>>::
    init<std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::generic_iterator<(__bool8)1>>
              ((__list_imp<unsigned_char,std::allocator<unsigned_char>> *)aaStack_268,
               *(undefined4 *)(param_5 + 8),param_5 + 4);
    BBFireLargeBore::BBFireLargeBore(pBVar2,param_1,param_2,param_4,aaStack_268,param_6,param_7,0);
  }
  else {
    std::string::string(asStack_244,"");
    std::string::string(asStack_238,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_244,0,asStack_238);
    std::operator<<(aoStack_158,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_178);
    std::string::~string(asStack_238);
    std::string::~string(asStack_244);
  }
  *(BBFireLargeBore **)(this + 0x34) = pBVar2;
  if (pBVar2 != (BBFireLargeBore *)0x0) {
    local_26c = auStack_264;
    local_270 = local_260;
    std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::erase
              (auStack_274,aaStack_268,&local_270,&local_26c);
  }
  for (iVar1 = *(int *)(param_5 + 8); iVar1 != param_5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_280[0] = (ushort)*(byte *)(iVar1 + 8);
    local_278 = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_27c,this + 0x10,&local_278,local_280);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(BBPFire **)(this + 0xc) = (BBPFire *)param_4;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar3 = operator_new__(iVar1 << 2);
  if (pvVar3 == (void *)0x0) {
    std::string::string(asStack_22c,"");
    std::string::string(asStack_220,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_22c,0,asStack_220);
    std::operator<<(aoStack_c0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_220);
    std::string::~string(asStack_22c);
  }
  *(void **)(this + 8) = pvVar3;
  dVar6 = 0.0;
  iVar1 = 0;
  for (iVar5 = 0; iVar4 = (**(code **)(*IAISettings::instance + 8))(), iVar5 < iVar4;
      iVar5 = iVar5 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar1) = (float)dVar6;
    *(undefined4 *)(*(int *)(this + 8) + iVar1) = 0xffffffff;
    iVar1 = iVar1 + 4;
  }
  BBPFire::setUrgencyGenerator((BBPFire *)param_4,(BotBehaviour *)this);
  return;
}


