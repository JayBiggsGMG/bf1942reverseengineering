/*
 * Program: Battlefield 1942
 * Function: dice::bf::calcVotesNeeded
 * Entry: 003edfac
 * Naming: semantic
 */


/* dice::bf::calcVotesNeeded(dice::bf::Vote::VoteType, dice::bf::Vote&) */

int dice::bf::calcVotesNeeded(uint param_1,Vote *param_2)

{
  uint uVar1;
  double dVar2;
  undefined8 local_20;
  undefined8 local_18;
  
  if (param_1 < 2) {
    uVar1 = (**(code **)(*ref2::world::playerManager + 0x78))();
    dVar2 = (double)Vote::getMajority(param_2);
    local_20 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    dVar2 = (double)_ceil((double)(float)((double)(float)(local_20 - 4503601774854144.0) * dVar2));
  }
  else {
    uVar1 = (**(code **)(*ref2::world::playerManager + 0x7c))
                      (ref2::world::playerManager,*(undefined4 *)(param_2 + 0x38));
    dVar2 = (double)Vote::getMajority(param_2);
    local_18 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    dVar2 = (double)_ceil((double)(float)((double)(float)(local_18 - 4503601774854144.0) * dVar2));
  }
  return (int)dVar2;
}


