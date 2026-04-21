/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::vote
 * Entry: 0050471c
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::vote(dice::bf::Vote::VoteOption) */

void __thiscall dice::bf::menu::VoteFeedback::vote(VoteFeedback *this,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  int iStack0000001c;
  int local_50;
  int iStack_4c;
  undefined4 local_40;
  
  uVar2 = **(undefined8 **)(*(int *)(this + 0x10) + 8);
  iStack0000001c = param_2;
  if (param_2 == 0) {
    iStack_4c = (int)uVar2;
    local_40 = (undefined4)((ulonglong)(*(undefined8 **)(*(int *)(this + 0x10) + 8))[2] >> 0x20);
    if (iStack_4c == 0) {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
      (**(code **)(*piVar1 + 0x40))(piVar1,local_40);
    }
    else if (iStack_4c == 1) {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
      (**(code **)(*piVar1 + 0x44))(piVar1,local_40);
    }
    else if (iStack_4c == 2) {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
      (**(code **)(*piVar1 + 0x4c))(piVar1,local_40);
    }
  }
  local_50 = (int)((ulonglong)uVar2 >> 0x20);
  endVote(this,local_50);
  return;
}


