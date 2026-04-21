/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::VisionMemoryObject::~VisionMemoryObject
 * Entry: 006fb6e0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::VisionMemoryObject::~VisionMemoryObject() */

void __thiscall
dice::bf::ai::BotMain::VisionMemoryObject::~VisionMemoryObject(VisionMemoryObject *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    if (Bot::SpottedObject::s_pool == 0x74) {
      if (DAT_00a987d4 == (int *)0x0) {
        DAT_00a987d4 = (int *)((int)pvVar1 + -4);
        DAT_00a987d8 = DAT_00a987d4;
      }
      else {
        *DAT_00a987d8 = (int)pvVar1 + -4;
        DAT_00a987d8 = (int *)*DAT_00a987d8;
      }
      *DAT_00a987d8 = 0;
    }
    else {
      operator_delete(pvVar1);
    }
  }
  return;
}


