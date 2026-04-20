/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::AICollisionHandler
 * Entry: 00711b1c
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::AICollisionHandler() */

void __thiscall dice::bf::ai::AICollisionHandler::AICollisionHandler(AICollisionHandler *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  double dVar4;
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  IAICollisionHandler::IAICollisionHandler((IAICollisionHandler *)this);
  *(undefined ***)this = &PTR__AICollisionHandler_00945468;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  *(int *)(this + 4) = iVar1;
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_1a0,"");
    std::string::string(asStack_194,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_1a0,0,asStack_194);
    std::operator<<(aoStack_150,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_170);
    std::string::~string(asStack_194);
    std::string::~string(asStack_1a0);
  }
  *(void **)(this + 8) = pvVar2;
  iVar3 = 0;
  dVar4 = 0.0;
  for (iVar1 = 0; iVar1 < *(int *)(this + 4); iVar1 = iVar1 + 1) {
    pvVar2 = operator_new(0x40);
    if (pvVar2 == (void *)0x0) {
      std::string::string(asStack_188,"");
      std::string::string(asStack_17c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_188,0,asStack_17c);
      std::operator<<(aoStack_b8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_188);
    }
    else {
      *(undefined1 *)((int)pvVar2 + 4) = 0;
      *(float *)((int)pvVar2 + 8) = (float)dVar4;
      *(float *)((int)pvVar2 + 0xc) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x10) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x14) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x18) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x1c) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x20) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x24) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x28) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x2c) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x30) = (float)dVar4;
      *(float *)((int)pvVar2 + 0x34) = (float)dVar4;
    }
    *(void **)(*(int *)(this + 8) + iVar3) = pvVar2;
    iVar3 = iVar3 + 4;
  }
  return;
}


