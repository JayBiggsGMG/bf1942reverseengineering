/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addSearchMap
 * Entry: 0070c6dc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addSearchMap(std::string const&, __bool8, float, float, float, float,
   float, __bool8, int, int) */

void dice::bf::ai::AIConsole::addSearchMap
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,ulonglong param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_007a44c8();
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    if (IAIPathfindingSetup::instance != (int *)0x0) {
      (**(code **)(*IAIPathfindingSetup::instance + 0x18))
                (uVar2,param_2,param_3,param_4,param_5,IAIPathfindingSetup::instance,param_7,
                 param_8 & 0xff);
    }
  }
  FUN_007a4514();
  return;
}


