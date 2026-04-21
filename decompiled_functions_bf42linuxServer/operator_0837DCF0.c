// Original: operator<<
// Cleaned: operator
// Address: 0x0837DCF0


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::geom::IGeometryTemplate*)
    */

ostream * dice::ref2::geom::operator<<(ostream *param_1,IGeometryTemplate *param_2)

{
  string *psVar1;
  
  if (param_2 == (IGeometryTemplate *)0x0) {
    std::operator<<(param_1,"No geometry template");
  }
  else {
    psVar1 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator<<(param_1,psVar1);
  }
  return param_1;
}

