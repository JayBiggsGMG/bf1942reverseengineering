// Original: getBotRequestedPlayerControlObject
// Cleaned: getBotRequestedPlayerControlObject
// Address: 0x084A38F0


/* dice::bf::ai::BotManager::getBotRequestedPlayerControlObject(dice::ref2::world::IPlayer*) const
    */

undefined4 __thiscall
dice::bf::ai::BotManager::getBotRequestedPlayerControlObject(BotManager *this,IPlayer *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  cVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  uVar6 = 0;
  if (cVar3 != '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    uVar6 = 0;
    iVar4 = *(int *)(iVar4 * 4 + *(int *)(this + 0x38));
    if (iVar4 != -1) {
      puVar1 = *(undefined4 **)(iVar4 * 4 + *(int *)(this + 0x20));
      piVar2 = (int *)*puVar1;
      cVar3 = (**(code **)(*piVar2 + 0xbc))(piVar2);
      uVar6 = 0;
      if (cVar3 == '\0') {
        piVar2 = (int *)*puVar1;
        uVar5 = (**(code **)(*piVar2 + 0x198))(piVar2);
        if (((uVar5 & 0xffff) == 0) ||
           (iVar4 = *informationManager + (uVar5 & 0xffff) * 8,
           (uint)*(ushort *)(iVar4 + -2) != uVar5 >> 0x10)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + -8);
        }
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))(*(int **)(iVar4 + 0x20));
        }
      }
    }
  }
  return uVar6;
}

