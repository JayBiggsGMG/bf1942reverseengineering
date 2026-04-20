/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004302ea
 * Entry: 0040bf9b
 * Naming: address-based
 */


void thunk_FUN_004302ea(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 0) {
    pcVar1 = "CTConnecting";
  }
  else if (in_EDX == 1) {
    pcVar1 = "CTModem28Kbps";
  }
  else if (in_EDX == 2) {
    pcVar1 = "CTModem56Kbps";
  }
  else if (in_EDX == 3) {
    pcVar1 = "CTCable128Kbps";
  }
  else if (in_EDX == 4) {
    pcVar1 = "CTCable256Kbps";
  }
  else if (in_EDX == 5) {
    pcVar1 = "CTLanT1";
  }
  else {
    pcVar1 = "CTNumTypes";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


