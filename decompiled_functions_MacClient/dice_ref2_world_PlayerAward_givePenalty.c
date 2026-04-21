/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerAward::givePenalty
 * Entry: 0014f624
 * Naming: semantic
 */


/* dice::ref2::world::PlayerAward::givePenalty(int*, int, dice::ref2::world::Objective*) */

void dice::ref2::world::PlayerAward::givePenalty(int *param_1,int param_2,Objective *param_3)

{
  char cVar3;
  IPlayer *pIVar2;
  longlong lVar1;
  int iVar4;
  
  cVar3 = ObjectiveManager::is_client_side_manager();
  if (cVar3 == '\0') {
    for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
      pIVar2 = (IPlayer *)(**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)param_2)
      ;
      lVar1 = bf::getBFPlayer(pIVar2);
      if (lVar1 != 0) {
        (**(code **)(*scoreManager + 0xc))(scoreManager,lVar1,9);
      }
      param_2 = param_2 + 4;
    }
  }
  return;
}


