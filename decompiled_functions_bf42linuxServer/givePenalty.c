// Original: givePenalty
// Cleaned: givePenalty
// Address: 0x08317D90


/* dice::ref2::world::PlayerAward::givePenalty(int*, int, dice::ref2::world::Objective*) */

void dice::ref2::world::PlayerAward::givePenalty(int *param_1,int param_2,Objective *param_3)

{
  char cVar1;
  IPlayer *pIVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = ObjectiveManager::is_client_side_manager();
  if ((cVar1 == '\0') && (iVar4 = 0, 0 < (int)param_3)) {
    do {
      pIVar2 = (IPlayer *)
               (**(code **)(*playerManager + 0x18))
                         (playerManager,*(undefined4 *)(param_2 + iVar4 * 4));
      iVar3 = bf::getBFPlayer(pIVar2);
      if (iVar3 != 0) {
        (**(code **)(*scoreManager + 0xc))(scoreManager,iVar3,9,iVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_3);
  }
  return;
}

