/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::console_mathExprI
 * Entry: 0029dcf4
 * Naming: semantic
 */


/* dice::ref2::io::console_mathExprI(int, std::string const&, int) */

longlong dice::ref2::io::console_mathExprI(int param_1,string *param_2,int param_3)

{
  int iVar2;
  longlong lVar1;
  
  iVar2 = std::string::compare(param_2,"+");
  if ((iVar2 == 0) || (iVar2 = std::string::compare(param_2,"add"), iVar2 == 0)) {
    lVar1 = (longlong)param_1 + (longlong)param_3;
  }
  else {
    iVar2 = std::string::compare(param_2,"-");
    if ((iVar2 == 0) || (iVar2 = std::string::compare(param_2,"sub"), iVar2 == 0)) {
      lVar1 = (longlong)param_1 - (longlong)param_3;
    }
    else {
      iVar2 = std::string::compare(param_2,"*");
      if ((iVar2 == 0) || (iVar2 = std::string::compare(param_2,"mul"), iVar2 == 0)) {
        lVar1 = (longlong)param_1 * (longlong)param_3;
      }
      else {
        iVar2 = std::string::compare(param_2,"/");
        if ((iVar2 == 0) || (iVar2 = std::string::compare(param_2,"div"), iVar2 == 0)) {
          lVar1 = (longlong)(param_1 / param_3);
        }
        else {
          lVar1 = 0;
        }
      }
    }
  }
  return lVar1;
}


