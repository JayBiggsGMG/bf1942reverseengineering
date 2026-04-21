/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::createObject
 * Entry: 003ddca4
 * Naming: semantic
 */


/* dice::bf::GameEventManager::createObject(unsigned int, unsigned short, __bool8, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const) */

void __thiscall
dice::bf::GameEventManager::createObject
          (GameEventManager *this,undefined4 param_1,undefined2 param_2,StreamableEvent param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  StreamableEvent *pSVar3;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"mem err");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  pSVar3 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x2b);
  if (pSVar3 != (StreamableEvent *)0x0) {
    *(undefined **)pSVar3 = &DAT_0092abdc;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined ***)pSVar3 = &PTR_getType_0092aa2c;
    *(float *)(pSVar3 + 0x13) = 0.0;
    *(float *)(pSVar3 + 0x17) = 0.0;
    *(float *)(pSVar3 + 0x1b) = 0.0;
    *(float *)(pSVar3 + 0x1f) = 0.0;
    *(float *)(pSVar3 + 0x23) = 0.0;
    *(float *)(pSVar3 + 0x27) = 0.0;
  }
  *(undefined2 *)(pSVar3 + 0x10) = param_2;
  uVar1 = *param_5;
  pSVar3[0x12] = param_4;
  uVar2 = param_5[1];
  *(undefined4 *)(pSVar3 + 0x13) = uVar1;
  uVar1 = param_5[2];
  *(undefined4 *)(pSVar3 + 0x17) = uVar2;
  uVar2 = *param_6;
  *(undefined4 *)(pSVar3 + 0x1b) = uVar1;
  uVar1 = param_6[1];
  *(undefined4 *)(pSVar3 + 0x1f) = uVar2;
  uVar2 = param_6[2];
  *(undefined4 *)(pSVar3 + 0x23) = uVar1;
  *(undefined4 *)(pSVar3 + 0x27) = uVar2;
  *(undefined4 *)(pSVar3 + 0xc) = param_1;
  addEventToSendQueue(this,pSVar3);
  return;
}


