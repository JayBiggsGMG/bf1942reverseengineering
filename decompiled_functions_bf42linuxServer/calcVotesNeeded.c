// Original: calcVotesNeeded
// Cleaned: calcVotesNeeded
// Address: 0x0814F8F0


/* dice::bf::calcVotesNeeded(dice::bf::Vote::VoteType, dice::bf::Vote&) */

int __thiscall dice::bf::calcVotesNeeded(bf *this,Vote *param_2)

{
  int iVar1;
  longdouble lVar2;
  
  if (this < (bf *)0x2) {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x78))(ref2::world::playerManager);
    lVar2 = (longdouble)Vote::getMajority(param_2);
    lVar2 = lVar2 * (longdouble)iVar1;
  }
  else {
    iVar1 = (**(code **)(*ref2::world::playerManager + 0x7c))
                      (ref2::world::playerManager,*(undefined4 *)(param_2 + 0x38));
    lVar2 = (longdouble)Vote::getMajority(param_2);
    lVar2 = lVar2 * (longdouble)iVar1;
  }
  return (int)ROUND((float)ROUND(lVar2));
}

