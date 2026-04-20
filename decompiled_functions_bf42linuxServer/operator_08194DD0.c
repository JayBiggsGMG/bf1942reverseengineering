// Original: operator<<
// Cleaned: operator
// Address: 0x08194DD0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IObject const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IObject *param_2)

{
  int *piVar1;
  string *psVar2;
  ostream *this;
  
  if (param_2 == (IObject *)0x0) {
    std::operator<<(param_1,"NoObject");
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
    if (*(int *)(*piVar1 + -0xc) == 0) {
      this = std::operator<<(param_1,"id");
      std::ostream::operator<<(this,*(ulong *)(param_2 + 0x48));
    }
    else {
      psVar2 = (string *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
      std::operator<<(param_1,psVar2);
    }
  }
  return param_1;
}

