/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getVoteObjectFromType
 * Entry: 003ef504
 * Naming: semantic
 */


/* dice::bf::GameServer::getVoteObjectFromType(dice::bf::Vote::VoteType, int) */

longlong __thiscall
dice::bf::GameServer::getVoteObjectFromType(longlong param_1,int param_2,ulonglong param_3)

{
  if (param_2 == 0) {
    return param_1 + 0x358;
  }
  if (param_2 == 1) {
    return param_1 + 0x398;
  }
  if (param_2 == 2) {
    return param_1 + (param_3 & 0x3ffffff) * 0x40 + 0x3d8;
  }
  return param_1 + 0x358;
}


