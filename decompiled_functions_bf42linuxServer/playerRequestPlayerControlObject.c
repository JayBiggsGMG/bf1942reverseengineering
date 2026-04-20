// Original: playerRequestPlayerControlObject
// Cleaned: playerRequestPlayerControlObject
// Address: 0x084A3860


/* dice::bf::ai::BotManager::playerRequestPlayerControlObject(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::BotManager::playerRequestPlayerControlObject
          (BotManager *this,IPlayer *param_1,IPlayer *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*(int *)param_2 + 0x5c))(param_2);
  if (((cVar2 != '\0') && (param_1 != (IPlayer *)0x0)) &&
     (*(int *)(param_1 + 0x7c) == *(int *)(param_2 + 0x7c))) {
    iVar3 = (**(code **)(*(int *)param_2 + 0x48))(param_2);
    iVar3 = *(int *)(iVar3 * 4 + *(int *)(this + 0x38));
    if (iVar3 != -1) {
      puVar1 = *(undefined4 **)(iVar3 * 4 + *(int *)(this + 0x20));
      cVar2 = (**(code **)(*(int *)*puVar1 + 0xbc))((int *)*puVar1);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)*puVar1 + 0x188))(*puVar1,param_1,this,this);
      }
    }
  }
  return;
}

