// Original: operator<<
// Cleaned: operator
// Address: 0x08396EB0


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::geom::SimpleGeomType) */

ostream * dice::ref2::geom::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    pcVar1 = "Sphere";
  }
  else if (param_2 == 1) {
    pcVar1 = "Box";
  }
  else {
    if (param_2 != 2) {
      return param_1;
    }
    pcVar1 = "Plane";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

