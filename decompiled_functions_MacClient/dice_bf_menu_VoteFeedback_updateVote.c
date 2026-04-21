/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::updateVote
 * Entry: 0050467c
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::updateVote(int, int, int, int) */

void __thiscall
dice::bf::menu::VoteFeedback::updateVote
          (VoteFeedback *this,int param_1,int param_2,int param_3,int param_4)

{
  ActiveVote *pAVar1;
  int iStack00000024;
  int iStack00000028;
  VoteFeedback *local_50;
  VoteFeedback *local_4c;
  VoteFeedback *local_48;
  
  if (param_1 != -1) {
    iStack00000024 = param_3;
    iStack00000028 = param_4;
    findId((int)&local_50);
    local_4c = this + 0x10;
    if (local_50 != this + 0x10) {
      pAVar1 = *(ActiveVote **)(local_50 + 8);
      *(int *)(pAVar1 + 8) = iStack00000024;
      *(int *)(pAVar1 + 0xc) = iStack00000028;
      if (pAVar1 == *(ActiveVote **)(*(int *)(this + 0x10) + 8)) {
        local_48 = local_4c;
        generateMsg(this,pAVar1);
      }
    }
  }
  return;
}


