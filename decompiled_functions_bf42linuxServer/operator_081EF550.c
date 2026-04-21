// Original: operator<<
// Cleaned: operator
// Address: 0x081EF550


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::RandomDistribution const&) */

ostream * dice::ref2::operator<<(ostream *param_1,RandomDistribution *param_2)

{
  RandomDistribution RVar1;
  ostream *poVar2;
  
  RVar1 = param_2[0xc];
  poVar2 = (ostream *)operator<<(param_1,*(undefined4 *)param_2);
  poVar2 = std::operator<<(poVar2,'/');
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,(double)*(float *)(param_2 + 4));
  poVar2 = std::operator<<(poVar2,'/');
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,(double)*(float *)(param_2 + 8));
  poVar2 = std::operator<<(poVar2,'/');
  std::ostream::operator<<(poVar2,(bool)RVar1);
  return param_1;
}

