// Original: operator<<
// Cleaned: operator
// Address: 0x08220A10


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::world::ILodSelectorTemplate*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,ILodSelectorTemplate *param_2)

{
  string *psVar1;
  
  if (param_2 == (ILodSelectorTemplate *)0x0) {
    std::operator<<(param_1,"No lod selector template");
  }
  else {
    psVar1 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,psVar1);
  }
  return param_1;
}

