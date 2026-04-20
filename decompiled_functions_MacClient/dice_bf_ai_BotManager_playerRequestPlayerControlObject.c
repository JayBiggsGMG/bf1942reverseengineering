/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::playerRequestPlayerControlObject
 * Entry: 00718c40
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::playerRequestPlayerControlObject(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::BotManager::playerRequestPlayerControlObject
          (BotManager *this,IPlayer *param_1,IPlayer *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar4;
  int iVar3;
  
  cVar4 = (**(code **)(*(int *)param_2 + 0x5c))(param_2);
  if ((((cVar4 != '\0') && (param_1 != (IPlayer *)0x0)) && (param_2 != (IPlayer *)0x0)) &&
     (*(int *)(param_1 + 0x8c) == *(int *)(param_2 + 0x8c))) {
    iVar3 = (**(code **)(*(int *)param_2 + 0x48))(param_2);
    iVar3 = *(int *)(*(int *)(this + 0x60) + iVar3 * 4);
    if (iVar3 != -1) {
      puVar2 = *(undefined4 **)(*(int *)(this + 0x30) + iVar3 * 4);
      cVar4 = (**(code **)(*(int *)*puVar2 + 0xbc))();
      if (cVar4 == '\0') {
        piVar1 = (int *)*puVar2;
        (**(code **)(*piVar1 + 0x188))(piVar1,param_1);
      }
    }
  }
  return;
}


