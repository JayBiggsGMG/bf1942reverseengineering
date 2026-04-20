/*
 * Program: BF1942_r.exe
 * Function: FUN_0062ad97
 * Entry: 0062ad97
 * Naming: address-based
 */


void FUN_0062ad97(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX == 1) {
    pcVar1 = "DBMHardwareVertexProcessing";
  }
  else if (in_EDX == 2) {
    pcVar1 = "DBMMixedVertexProcessing";
  }
  else if (in_EDX == 3) {
    pcVar1 = "DBMPureDevice";
  }
  else {
    if (in_EDX != 4) {
      return;
    }
    pcVar1 = "DBMSoftwareVertexProcessing";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


