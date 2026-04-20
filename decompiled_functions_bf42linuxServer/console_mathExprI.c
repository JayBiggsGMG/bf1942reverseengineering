// Original: console_mathExprI
// Cleaned: console::mathExprI
// Address: 0x083F7080


/* dice::ref2::io::console_mathExprI(int, std::string const&, int) */

int dice::ref2::io::console_mathExprI(int param_1,string *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = std::string::compare((char *)param_2);
  if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
    iVar1 = param_1 + param_3;
  }
  else {
    iVar1 = std::string::compare((char *)param_2);
    if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
      iVar1 = param_1 - param_3;
    }
    else {
      iVar1 = std::string::compare((char *)param_2);
      if ((iVar1 == 0) || (iVar1 = std::string::compare((char *)param_2), iVar1 == 0)) {
        iVar1 = param_1 * param_3;
      }
      else {
        iVar1 = std::string::compare((char *)param_2);
        if ((iVar1 != 0) && (iVar1 = std::string::compare((char *)param_2), iVar1 != 0)) {
          return 0;
        }
        iVar1 = param_1 / param_3;
      }
    }
  }
  return iVar1;
}

