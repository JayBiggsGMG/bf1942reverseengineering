/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004301b4
 * Entry: 0040a871
 * Naming: address-based
 */


void thunk_FUN_004301b4(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 1) {
    pcVar1 = "GPM_CTF";
  }
  else if (in_EDX == 2) {
    pcVar1 = "GPM_CQ";
  }
  else if (in_EDX == 3) {
    pcVar1 = "GPM_TDM";
  }
  else if (in_EDX == 4) {
    pcVar1 = "GPM_COOP";
  }
  else {
    if (in_EDX != 5) {
      return;
    }
    pcVar1 = "GPM_OBJECTIVEMODE";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


