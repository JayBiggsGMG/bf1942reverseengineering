// Function: FUN_007f6310
// Address: 007f6310


char * __fastcall FUN_007f6310(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      if (cVar2 == '/') {
        return param_1;
      }
      if (cVar2 == '\\') {
        return param_1;
      }
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return (char *)0x0;
}


