/*
 * Program: BF1942_r.exe
 * Function: FUN_00591026
 * Entry: 00591026
 * Naming: address-based
 */


void FUN_00591026(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX != 0) {
    if (in_EDX == 1) {
      pcVar1 = "CRD_UNIFORM";
      goto LAB_00591053;
    }
    if (in_EDX == 2) {
      pcVar1 = "CRD_EXPONENTIAL";
      goto LAB_00591053;
    }
    if (in_EDX == 3) {
      pcVar1 = "CRD_NORMAL";
      goto LAB_00591053;
    }
  }
  pcVar1 = "CRD_NONE";
LAB_00591053:
  std::operator<<(in_ECX,pcVar1);
  return;
}


