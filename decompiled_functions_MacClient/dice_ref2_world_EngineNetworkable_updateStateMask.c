/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::updateStateMask
 * Entry: 00069dc0
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::EngineNetworkable::updateStateMask(EngineNetworkable *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  undefined1 auStack_98 [152];
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar3 = *(int *)(this + 0x28);
    uVar1 = iVar3 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar1;
    iVar4 = (**(code **)(**(int **)(this + 0x3c) + 0x20))
                      (*(int **)(this + 0x3c),&DAT_0000c422,&DAT_0000c422);
    if (iVar4 == 0) {
      std::string::string(asStack_e0,"");
      std::string::string(asStack_d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_e0,0,asStack_d4);
      formatString((char *)asStack_c8,"An engine must hava a physics Engine");
      std::operator<<(auStack_98,asStack_c8);
      std::string::~string(asStack_c8);
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_e0);
    }
    iVar2 = uVar1 * 0x28;
    *(undefined1 *)(*(int *)(this + 0x54) + iVar2 + 4) =
         *(undefined1 *)(*(int *)(this + 0x50) + 0x14a);
    iVar3 = iVar3 * 0x28;
    if (*(char *)(*(int *)(this + 0x54) + 4 + iVar2) != *(char *)(*(int *)(this + 0x54) + 4 + iVar3)
       ) {
      *param_1 = *param_1 | 1;
    }
    *(undefined1 *)(*(int *)(this + 0x54) + iVar2 + 5) =
         *(undefined1 *)(*(int *)(this + 0x50) + 0xf6);
    if (*(char *)(*(int *)(this + 0x54) + 5 + iVar2) != *(char *)(*(int *)(this + 0x54) + 5 + iVar3)
       ) {
      *param_1 = *param_1 | 2;
    }
    *(undefined1 *)(*(int *)(this + 0x54) + iVar2 + 6) = *(undefined1 *)(iVar4 + 0xb4);
    if (*(char *)(*(int *)(this + 0x54) + 6 + iVar2) != *(char *)(*(int *)(this + 0x54) + 6 + iVar3)
       ) {
      *param_1 = *param_1 | 4;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 8) = *(undefined4 *)(iVar4 + 0xbc);
    if (*(int *)(*(int *)(this + 0x54) + 8 + iVar2) != *(int *)(*(int *)(this + 0x54) + 8 + iVar3))
    {
      *param_1 = *param_1 | 8;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x18) =
         *(undefined4 *)(*(int *)(this + 0x50) + 0x114);
    if (*(float *)(*(int *)(this + 0x54) + 0x18 + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x18 + iVar3)) {
      *param_1 = *param_1 | 0x10;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x1c) =
         *(undefined4 *)(*(int *)(this + 0x50) + 0x10c);
    if (*(float *)(*(int *)(this + 0x54) + 0x1c + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x1c + iVar3)) {
      *param_1 = *param_1 | 0x20;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x14) =
         *(undefined4 *)(*(int *)(this + 0x50) + 0x120);
    if (*(float *)(*(int *)(this + 0x54) + 0x14 + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x14 + iVar3)) {
      *param_1 = *param_1 | 0x40;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0xa0);
    if (*(float *)(*(int *)(this + 0x54) + 0x20 + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x20 + iVar3)) {
      *param_1 = *param_1 | 0x80;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0xb0);
    if (*(float *)(*(int *)(this + 0x54) + 0x24 + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x24 + iVar3)) {
      *param_1 = *param_1 | 0x100;
    }
    *(undefined4 *)(*(int *)(this + 0x54) + iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0xa4);
    if (*(float *)(*(int *)(this + 0x54) + 0x10 + iVar2) !=
        *(float *)(*(int *)(this + 0x54) + 0x10 + iVar3)) {
      *param_1 = *param_1 | 0x200;
    }
  }
  return;
}


