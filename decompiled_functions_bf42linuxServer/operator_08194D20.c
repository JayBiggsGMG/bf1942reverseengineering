// Original: operator<<
// Cleaned: operator
// Address: 0x08194D20


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IObjectTemplate
   const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IObjectTemplate *param_2)

{
  string *psVar1;
  
  if (param_2 == (IObjectTemplate *)0x0) {
    std::operator<<(param_1,"NoObjectTemplate");
  }
  else {
    psVar1 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,psVar1);
  }
  return param_1;
}

