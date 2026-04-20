/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::createMultipleObjects
 * Entry: 003dde08
 * Naming: semantic
 */


/* dice::bf::GameEventManager::createMultipleObjects(unsigned int, unsigned short, int) */

void __thiscall
dice::bf::GameEventManager::createMultipleObjects
          (GameEventManager *this,uint param_1,ushort param_2,int param_3)

{
  StreamableEvent *pSVar1;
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
  pSVar1 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x16);
  if (pSVar1 != (StreamableEvent *)0x0) {
    *(undefined **)pSVar1 = &DAT_0092abdc;
    *(undefined4 *)(pSVar1 + 8) = 0;
    *(undefined ***)pSVar1 = &PTR_getType_0092aa08;
  }
  *(ushort *)(pSVar1 + 0x10) = param_2;
  *(uint *)(pSVar1 + 0xc) = param_1;
  *(int *)(pSVar1 + 0x12) = param_3;
  addEventToSendQueue(this,pSVar1);
  return;
}


