/*
 * Program: BF1942_r.exe
 * Function: FUN_00564115
 * Entry: 00564115
 * Naming: address-based
 */


void FUN_00564115(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX != 0) {
    if (in_EDX == 1) {
      pcVar1 = "PMLinear";
      goto LAB_00564142;
    }
    if (in_EDX == 2) {
      pcVar1 = "PMCubic";
      goto LAB_00564142;
    }
    if (in_EDX == 3) {
      pcVar1 = "PMUsePhysics";
      goto LAB_00564142;
    }
  }
  pcVar1 = "PMNone";
LAB_00564142:
  std::operator<<(in_ECX,pcVar1);
  return;
}


