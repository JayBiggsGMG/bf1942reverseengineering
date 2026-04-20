/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::console_mathExprF
 * Entry: 0029dbbc
 * Naming: semantic
 */


/* dice::ref2::io::console_mathExprF(float, std::string const&, float) */

double __thiscall
dice::ref2::io::console_mathExprF(io *this,float param_1,string *param_2,float param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_1;
  iVar1 = std::string::compare(param_2,"+");
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_2,"add"), iVar1 == 0)) {
    dVar2 = (double)(float)(dVar2 + dVar3);
  }
  else {
    iVar1 = std::string::compare(param_2,"-");
    if ((iVar1 == 0) || (iVar1 = std::string::compare(param_2,"sub"), iVar1 == 0)) {
      dVar2 = (double)(float)(dVar2 - dVar3);
    }
    else {
      iVar1 = std::string::compare(param_2,"*");
      if ((iVar1 == 0) || (iVar1 = std::string::compare(param_2,"mul"), iVar1 == 0)) {
        dVar2 = (double)(float)(dVar2 * dVar3);
      }
      else {
        iVar1 = std::string::compare(param_2,"/");
        if ((iVar1 == 0) || (iVar1 = std::string::compare(param_2,"div"), iVar1 == 0)) {
          dVar2 = (double)(float)(dVar2 / dVar3);
        }
        else {
          dVar2 = 0.0;
        }
      }
    }
  }
  return dVar2;
}


