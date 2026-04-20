/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::readGameEvent
 * Entry: 003deae0
 * Naming: semantic
 */


/* dice::bf::GameEventManager::readGameEvent(dice::ref2::io::BitStream*,
   dice::bf::StreamableEvent*&) */

undefined8 __thiscall
dice::bf::GameEventManager::readGameEvent
          (GameEventManager *this,BitStream *param_1,StreamableEvent **param_2)

{
  uint uVar1;
  undefined4 *puVar3;
  StreamableEvent *pSVar4;
  undefined8 uVar2;
  uint uVar5;
  
  uVar5 = 0;
  uVar1 = 0;
  while (uVar1 < 0x40) {
    uVar5 = uVar5 + 1;
    uVar1 = (1 << (uVar5 & 0x3f)) - 1;
  }
  ref2::io::BitStream::readUnsigned(param_1,uVar5);
  puVar3 = (undefined4 *)GameEvent::getEventMaker();
  if (puVar3 == (undefined4 *)0x0) {
    *param_2 = (StreamableEvent *)0x0;
  }
  else {
    pSVar4 = (StreamableEvent *)(**(code **)*puVar3)();
    *param_2 = pSVar4;
  }
  pSVar4 = *param_2;
  if (pSVar4 == (StreamableEvent *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)pSVar4 + 0x14))(pSVar4,param_1);
  }
  return uVar2;
}


