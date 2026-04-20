// Original: calcBooleanExpr
// Cleaned: calcBooleanExpr
// Address: 0x083E59C0


/* dice::ref2::io::OldConsole::calcBooleanExpr(std::string const&, std::string const&, std::string
   const&, bool&, std::string&) */

bool __thiscall
dice::ref2::io::OldConsole::calcBooleanExpr
          (OldConsole *this,string *param_1,string *param_2,string *param_3,bool *param_4,
          string *param_5)

{
  bool bVar1;
  
  bVar1 = (bool)console_expr(param_1,param_2,param_3,param_5);
  *param_4 = bVar1;
  return *(int *)(*(int *)param_5 + -0xc) == 0;
}

