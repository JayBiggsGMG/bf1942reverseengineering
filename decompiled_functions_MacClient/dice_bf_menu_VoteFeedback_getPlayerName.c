/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::getPlayerName
 * Entry: 005055a8
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::getPlayerName(int) */

void dice::bf::menu::VoteFeedback::getPlayerName(int param_1)

{
  IPlayer *pIVar1;
  int *piVar2;
  string *psVar3;
  undefined4 in_r5;
  undefined4 uStack00000020;
  
  uStack00000020 = in_r5;
  std::string::string((string *)param_1,"");
  pIVar1 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))
                     (ref2::world::playerManager,uStack00000020);
  piVar2 = (int *)getBFPlayer(pIVar1);
  if (piVar2 != (int *)0x0) {
    psVar3 = (string *)(**(code **)(*piVar2 + 0x1c))(piVar2);
    std::string::assign((string *)param_1,psVar3);
  }
  return;
}


