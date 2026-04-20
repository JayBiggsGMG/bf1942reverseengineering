/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a2e1
 * Entry: 0071a2e1
 * Naming: address-based
 */


void FUN_0071a2e1(void)

{
  CDaoErrorInfo *in_ECX;
  CDaoErrorInfo *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 0x4c) {
    CDaoErrorInfo::~CDaoErrorInfo(in_ECX);
  }
  return;
}


