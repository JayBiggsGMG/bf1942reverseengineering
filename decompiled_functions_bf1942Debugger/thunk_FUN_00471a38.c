/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471a38
 * Entry: 00406217
 * Naming: address-based
 */


void thunk_FUN_00471a38(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 0) {
    pcVar1 = "GMSingle";
  }
  else if (in_EDX == 1) {
    pcVar1 = "GMClient";
  }
  else if (in_EDX == 2) {
    pcVar1 = "GMServer";
  }
  else if (in_EDX == 3) {
    pcVar1 = "GMClientServer";
  }
  else {
    pcVar1 = "GMInvalid";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


