/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::destroyObject
 * Entry: 003ddb90
 * Naming: semantic
 */


/* dice::bf::GameEventManager::destroyObject(unsigned short) */

void __thiscall dice::bf::GameEventManager::destroyObject(GameEventManager *this,ushort param_1)

{
  StreamableEvent *pSVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  pSVar1 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0xe);
  if (pSVar1 != (StreamableEvent *)0x0) {
    *(undefined **)pSVar1 = &DAT_0092abdc;
    *(undefined4 *)(pSVar1 + 8) = 0;
    *(undefined ***)pSVar1 = &PTR_getType_0092a75c;
  }
  *(ushort *)(pSVar1 + 0xc) = param_1;
  addEventToSendQueue(this,pSVar1);
  return;
}


