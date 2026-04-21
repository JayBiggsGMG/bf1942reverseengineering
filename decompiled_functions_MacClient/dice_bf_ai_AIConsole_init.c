/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::init
 * Entry: 0070b18c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::init(int) */

void dice::bf::ai::AIConsole::init(int param_1)

{
  int iVar1;
  AIMain *this;
  AIMain aAStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar1 = getActiveAIMain();
  if (iVar1 == 0) {
    this = operator_new(0xf0);
    if (this == (AIMain *)0x0) {
      std::string::string(asStack_c4,"");
      std::string::string(asStack_b8,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c4,0,asStack_b8);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b8);
      std::string::~string(asStack_c4);
    }
    else {
      AIMain::AIMain(this);
    }
    *(AIMain **)(param_1 + 0x3c) = this;
    iVar1 = getActiveAIMain();
    AIMain::init(aAStack_d0,iVar1);
    std::string::~string((string *)aAStack_d0);
  }
  return;
}


