// Original: operator<<
// Cleaned: operator
// Address: 0x0829F630


/* dice::ref2::world::(anonymous namespace)::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::ControlPointType) */

ostream * dice::ref2::world::(anonymous_namespace)::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 4) {
    pcVar1 = "CPObjectSpawner";
  }
  else if (param_2 < 5) {
    if (param_2 != 2) {
      return param_1;
    }
    pcVar1 = "CPSpawnGroup";
  }
  else {
    if (param_2 != 0x10) {
      return param_1;
    }
    pcVar1 = "CPAreaValue";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

