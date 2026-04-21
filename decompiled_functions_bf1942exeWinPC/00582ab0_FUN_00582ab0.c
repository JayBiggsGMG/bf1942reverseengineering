// Function: FUN_00582ab0
// Address: 00582ab0


char FUN_00582ab0(char param_1)

{
  char cVar1;
  
  cVar1 = param_1;
  if (param_1 != '\0') {
    _param_1 = 1;
    FUN_00582700(&param_1,1);
    return cVar1;
  }
  _param_1 = 0;
  FUN_00582700(&param_1,1);
  return '\0';
}


