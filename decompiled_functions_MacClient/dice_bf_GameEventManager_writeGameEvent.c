/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::writeGameEvent
 * Entry: 003dea40
 * Naming: semantic
 */


/* dice::bf::GameEventManager::writeGameEvent(dice::ref2::io::BitStream*,
   dice::bf::StreamableEvent&) */

bool __thiscall
dice::bf::GameEventManager::writeGameEvent
          (GameEventManager *this,BitStream *param_1,StreamableEvent *param_2)

{
  char cVar1;
  
  ref2::io::BitStream::beginWrite(param_1);
  cVar1 = (**(code **)(*(int *)param_2 + 0x18))(param_2,param_1);
  if (cVar1 != '\0') {
    ref2::io::BitStream::endWrite(param_1);
    (**(code **)(*(int *)param_2 + 0xc))(param_2,1,*(undefined4 *)(this + 0xc));
  }
  else {
    ref2::io::BitStream::cancelWrite(param_1);
  }
  return cVar1 != '\0';
}


