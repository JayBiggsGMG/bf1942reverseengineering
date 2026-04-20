/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::VisionMemoryObject::VisionMemoryObject
 * Entry: 006fb4b0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::VisionMemoryObject::VisionMemoryObject() */

void __thiscall
dice::bf::ai::BotMain::VisionMemoryObject::VisionMemoryObject(VisionMemoryObject *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (Bot::SpottedObject::s_pool == 0x74) {
    if (DAT_00a987d4 == (undefined4 *)0x0) {
      if (DAT_00a987cc == DAT_00a987c8) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        DAT_00a987cc = DAT_00a987cc + 1;
        puVar2 = operator_new(DAT_00a987c4 * 0x78 + 4);
        DAT_00a987d4 = puVar2 + 0x1f;
        *puVar2 = DAT_00a987d0;
        iVar1 = 0xf0;
        DAT_00a987d8 = DAT_00a987d4;
        DAT_00a987d0 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a987c4; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a987d8 = puVar3;
          iVar1 = iVar1 + 0x78;
          DAT_00a987d8 = puVar3;
        }
        puVar2 = puVar2 + 2;
        *DAT_00a987d8 = 0;
      }
    }
    else {
      puVar2 = DAT_00a987d4 + 1;
      DAT_00a987d4 = (undefined4 *)*DAT_00a987d4;
    }
  }
  else {
    puVar2 = operator_new(0x74);
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    puVar2[1] = 0.0;
    puVar2[2] = 0.0;
    puVar2[3] = 0.0;
    puVar2[7] = 0.0;
    puVar2[8] = 0.0;
    puVar2[9] = 0.0;
  }
  *(undefined4 **)this = puVar2;
  *(undefined1 *)(puVar2 + 10) = 0;
  *(float *)(*(int *)this + 0x34) = 0.0;
  *(float *)(*(int *)this + 0x54) = 0.0;
  *(float *)(*(int *)this + 0x38) = 0.0;
  *(float *)(*(int *)this + 0x58) = 0.0;
  *(float *)(*(int *)this + 0x3c) = 0.0;
  *(float *)(*(int *)this + 0x5c) = 0.0;
  *(float *)(*(int *)this + 0x40) = 0.0;
  *(float *)(*(int *)this + 0x60) = 0.0;
  *(float *)(*(int *)this + 0x44) = 0.0;
  *(float *)(*(int *)this + 100) = 0.0;
  *(float *)(*(int *)this + 0x48) = 0.0;
  *(float *)(*(int *)this + 0x68) = 0.0;
  *(float *)(*(int *)this + 0x4c) = 0.0;
  *(float *)(*(int *)this + 0x6c) = 0.0;
  *(float *)(*(int *)this + 0x50) = 0.0;
  *(float *)(*(int *)this + 0x70) = 0.0;
  return;
}


