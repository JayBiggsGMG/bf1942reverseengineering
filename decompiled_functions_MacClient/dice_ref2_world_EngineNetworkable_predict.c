/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::predict
 * Entry: 0006ab88
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::predict(float) */

void dice::ref2::world::EngineNetworkable::predict(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  int iVar5;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [40];
  Debug aDStack_b0 [32];
  undefined1 auStack_90 [144];
  
  iVar3 = *(int *)(in_r3 + 0x28);
  if (*(char *)(in_r3 + 0x1d) == '\0') {
    iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 0x20))
                      ((double)param_1,*(int **)(in_r3 + 0x3c),&DAT_0000c422,&DAT_0000c422);
    if (iVar4 == 0) {
      std::string::string(asStack_f0,"");
      std::string::string(asStack_e4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_f0,0,asStack_e4);
      formatString((char *)asStack_d8,"An engine must hava a physics Engine");
      std::operator<<(auStack_90,asStack_d8);
      std::string::~string(asStack_d8);
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_e4);
      std::string::~string(asStack_f0);
    }
    iVar3 = iVar3 * 0x28;
    *(undefined1 *)(*(int *)(in_r3 + 0x50) + 0x14a) =
         *(undefined1 *)(*(int *)(in_r3 + 0x54) + iVar3 + 4);
    *(undefined1 *)(*(int *)(in_r3 + 0x50) + 0x14b) =
         *(undefined1 *)(*(int *)(in_r3 + 0x54) + iVar3 + 5);
    *(undefined1 *)(iVar4 + 0xb4) = *(undefined1 *)(*(int *)(in_r3 + 0x54) + iVar3 + 6);
    *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(*(int *)(in_r3 + 0x54) + iVar3 + 8);
    iVar2 = *(int *)(in_r3 + 0x50);
    iVar5 = *(int *)(in_r3 + 0x54) + iVar3;
    uVar1 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar2 + 0x10c) = *(undefined4 *)(iVar5 + 0x1c);
    *(float *)(iVar2 + 0x110) = 0.0;
    *(undefined4 *)(iVar2 + 0x114) = uVar1;
    iVar2 = *(int *)(in_r3 + 0x50);
    uVar1 = *(undefined4 *)(*(int *)(in_r3 + 0x54) + iVar3 + 0x14);
    *(float *)(iVar2 + 0x118) = 0.0;
    *(float *)(iVar2 + 0x11c) = 0.0;
    *(undefined4 *)(iVar2 + 0x120) = uVar1;
    *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(*(int *)(in_r3 + 0x54) + iVar3 + 0x20);
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(in_r3 + 0x54) + iVar3 + 0x24);
  }
  return;
}


