/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::createEvent
 * Entry: 00899d1c
 * Naming: semantic
 */


/* dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __thiscall
dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::createEvent
          (GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent> *this,StreamableEvent *param_1)

{
  undefined4 *puVar1;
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
  puVar1 = (undefined4 *)(**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x16);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = &PTR_getType_0092aa08;
  }
  _memcpy(puVar1,param_1,0x16);
  puVar1[2] = 0;
  return puVar1;
}


