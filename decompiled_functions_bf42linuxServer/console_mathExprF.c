// Original: console_mathExprF
// Cleaned: console::mathExprF
// Address: 0x083F6FA0


/* dice::ref2::io::console_mathExprF(float, std::string const&, float) */

longdouble dice::ref2::io::console_mathExprF(float param_1,string *param_2,float param_3)

{
  int iVar1;
  
  iVar1 = std::string::compare((char *)param_2);
  if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
    return (longdouble)param_1 + (longdouble)param_3;
  }
  iVar1 = std::string::compare((char *)param_2);
  if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
    return (longdouble)param_1 - (longdouble)param_3;
  }
  iVar1 = std::string::compare((char *)param_2);
  if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
    return (longdouble)param_1 * (longdouble)param_3;
  }
  iVar1 = std::string::compare((char *)param_2);
  if ((iVar1 != 0) && (iVar1 = std::string::compare((char *)param_2), iVar1 != 0)) {
    return (longdouble)0;
  }
  return (longdouble)param_1 / (longdouble)param_3;
}

