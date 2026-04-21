/*
 * Program: Battlefield 1942
 * Function: dice::ref2::operator<<
 * Entry: 0008ec38
 * Naming: semantic
 */


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::RandomDistribution const&) */

ostream * dice::ref2::operator<<(ostream *param_1,RandomDistribution *param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)operator<<(param_1,*(undefined4 *)param_2);
  poVar1 = std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(param_2 + 4));
  poVar1 = std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(float *)(param_2 + 8));
  poVar1 = std::operator<<(poVar1,'/');
  std::ostream::operator<<(poVar1,param_2[0xc]);
  return param_1;
}


