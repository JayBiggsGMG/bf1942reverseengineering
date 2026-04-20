// Original: readGameEvent
// Cleaned: readGameEvent
// Address: 0x08135360


/* dice::bf::GameEventManager::readGameEvent(dice::ref2::io::BitStream*,
   dice::bf::StreamableEvent*&) */

bool __thiscall
dice::bf::GameEventManager::readGameEvent
          (GameEventManager *this,BitStream *param_1,StreamableEvent **param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  StreamableEvent *pSVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    uVar2 = (1 << ((byte)iVar6 & 0x1f)) - 1;
  } while (uVar2 < 0x40);
  uVar8 = uVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,iVar6);
  puVar4 = (undefined4 *)GameEvent::getEventMaker(uVar3,iVar6,uVar2,uVar8);
  if (puVar4 != (undefined4 *)0x0) {
    pSVar5 = (StreamableEvent *)(**(code **)*puVar4)(puVar4);
    *param_2 = pSVar5;
  }
  bVar7 = false;
  if (*param_2 != (StreamableEvent *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_2 + 0x14))(*param_2,param_1,0x40,0x40);
    bVar7 = cVar1 != '\0';
  }
  return bVar7;
}

