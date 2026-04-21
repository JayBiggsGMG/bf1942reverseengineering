// Original: operator<<
// Cleaned: operator
// Address: 0x08194F10


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IPlayer const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IPlayer *param_2)

{
  string *psVar1;
  
  if (param_2 == (IPlayer *)0x0) {
    std::operator<<(param_1,"NoPlayer");
  }
  else {
    psVar1 = (string *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
    std::operator<<(param_1,psVar1);
  }
  return param_1;
}

