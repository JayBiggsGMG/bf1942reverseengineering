/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBotRequestedPlayerControlObject
 * Entry: 00718d28
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBotRequestedPlayerControlObject(dice::ref2::world::IPlayer*) const
    */

undefined8 __thiscall
dice::bf::ai::BotManager::getBotRequestedPlayerControlObject(BotManager *this,IPlayer *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar6;
  undefined8 uVar3;
  int iVar5;
  ulonglong uVar4;
  
  cVar6 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  if (cVar6 == '\0') {
    uVar3 = 0;
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    iVar5 = *(int *)(*(int *)(this + 0x60) + iVar5 * 4);
    if (iVar5 == -1) {
      uVar3 = 0;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(this + 0x30) + iVar5 * 4);
      cVar6 = (**(code **)(*(int *)*puVar1 + 0xbc))();
      if (cVar6 == '\0') {
        uVar4 = (**(code **)(*(int *)*puVar1 + 0x198))();
        if (((uVar4 & 0xffff) == 0) ||
           (piVar2 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar2 + 1))) {
          iVar5 = 0;
        }
        else {
          iVar5 = *piVar2;
        }
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


