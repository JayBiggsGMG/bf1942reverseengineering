/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4a53
 * Entry: 006b4a53
 * Naming: address-based
 */


void FUN_006b4a53(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 0) {
    pcVar1 = "SELECT";
  }
  else if (in_EDX == 1) {
    pcVar1 = "MOVE";
  }
  else if (in_EDX == 2) {
    pcVar1 = "ROTATE";
  }
  else {
    if (in_EDX != 3) {
      return;
    }
    pcVar1 = "SCALE";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


