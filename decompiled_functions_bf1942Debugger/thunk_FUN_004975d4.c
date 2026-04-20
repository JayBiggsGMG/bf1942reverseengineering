/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004975d4
 * Entry: 004051e1
 * Naming: address-based
 */


void thunk_FUN_004975d4(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 2) {
    pcVar1 = "ONE";
  }
  else if (in_EDX == 1) {
    pcVar1 = "ZERO";
  }
  else if (in_EDX == 7) {
    pcVar1 = "SRC_ALPHA";
  }
  else if (in_EDX == 8) {
    pcVar1 = "ONE_MINUS_SRC_ALPHA";
  }
  else if (in_EDX == 9) {
    pcVar1 = "DST_ALPHA";
  }
  else if (in_EDX == 10) {
    pcVar1 = "ONE_MINUS_DST_ALPHA";
  }
  else if (in_EDX == 3) {
    pcVar1 = "SRC_COLOR";
  }
  else if (in_EDX == 4) {
    pcVar1 = "ONE_MINUS_SRC_COLOR";
  }
  else if (in_EDX == 5) {
    pcVar1 = "DST_COLOR";
  }
  else if (in_EDX == 6) {
    pcVar1 = "ONE_MINUS_DST_COLOR";
  }
  else if (in_EDX == 0xb) {
    pcVar1 = "SRC_ALPHA_SATURATE";
  }
  else {
    pcVar1 = "";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,pcVar1);
  return;
}


