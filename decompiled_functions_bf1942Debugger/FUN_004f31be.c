/*
 * Program: BF1942_r.exe
 * Function: FUN_004f31be
 * Entry: 004f31be
 * Naming: address-based
 */


void FUN_004f31be(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_004ef505(param_1);
    }
    in_ECX = in_ECX + 0x20;
  }
  return;
}


