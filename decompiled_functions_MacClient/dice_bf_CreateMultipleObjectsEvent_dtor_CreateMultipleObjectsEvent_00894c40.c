/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateMultipleObjectsEvent::~CreateMultipleObjectsEvent
 * Entry: 00894c40
 * Naming: semantic
 */


/* dice::bf::CreateMultipleObjectsEvent::~CreateMultipleObjectsEvent() */

void __thiscall
dice::bf::CreateMultipleObjectsEvent::~CreateMultipleObjectsEvent(CreateMultipleObjectsEvent *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined **)this = &DAT_0092abdc;
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*GameEvent::mMemoryPool + 0x10))(GameEvent::mMemoryPool,this);
  return;
}


