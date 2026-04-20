/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBotFromName
 * Entry: 0071588c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBotFromName(std::string const&) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBotFromName(BotManager *this,string *param_1)

{
  AIPlayer *this_00;
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(this + 0x30);
  puVar4 = puVar3 + *(int *)(this + 0x34);
  while( true ) {
    if (puVar3 == puVar4) {
      return 0;
    }
    this_00 = (AIPlayer *)(**(code **)(**(int **)*puVar3 + 0xb4))();
    uVar1 = AIPlayer::getName(this_00);
    cVar2 = std::operator==(uVar1,param_1);
    if (cVar2 != '\0') break;
    puVar3 = puVar3 + 1;
  }
  return *(undefined4 *)*puVar3;
}


