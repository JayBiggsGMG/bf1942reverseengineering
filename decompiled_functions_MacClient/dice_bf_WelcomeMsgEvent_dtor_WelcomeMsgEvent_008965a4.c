/*
 * Program: Battlefield 1942
 * Function: dice::bf::WelcomeMsgEvent::~WelcomeMsgEvent
 * Entry: 008965a4
 * Naming: semantic
 */


/* dice::bf::WelcomeMsgEvent::~WelcomeMsgEvent() */

void __thiscall dice::bf::WelcomeMsgEvent::~WelcomeMsgEvent(WelcomeMsgEvent *this)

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


