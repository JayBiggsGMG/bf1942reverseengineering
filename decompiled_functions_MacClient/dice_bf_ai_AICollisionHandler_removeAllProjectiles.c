/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::removeAllProjectiles
 * Entry: 00711e08
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::removeAllProjectiles() */

void __thiscall dice::bf::ai::AICollisionHandler::removeAllProjectiles(AICollisionHandler *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  iVar3 = 0;
  dVar4 = 0.0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 4); iVar2 = iVar2 + 1) {
    operator_delete(*(void **)(*(int *)(this + 8) + iVar3));
    pvVar1 = operator_new(0x40);
    if (pvVar1 == (void *)0x0) {
      std::string::string(asStack_f0,"");
      std::string::string(asStack_e4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f0,0,asStack_e4);
      std::operator<<(aoStack_b8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_e4);
      std::string::~string(asStack_f0);
    }
    else {
      *(undefined1 *)((int)pvVar1 + 4) = 0;
      *(float *)((int)pvVar1 + 8) = (float)dVar4;
      *(float *)((int)pvVar1 + 0xc) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x10) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x14) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x18) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x1c) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x20) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x24) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x28) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x2c) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x30) = (float)dVar4;
      *(float *)((int)pvVar1 + 0x34) = (float)dVar4;
    }
    *(void **)(*(int *)(this + 8) + iVar3) = pvVar1;
    iVar3 = iVar3 + 4;
  }
  return;
}


