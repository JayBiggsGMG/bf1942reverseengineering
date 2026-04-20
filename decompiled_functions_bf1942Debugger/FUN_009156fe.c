/*
 * Program: BF1942_r.exe
 * Function: FUN_009156fe
 * Entry: 009156fe
 * Naming: address-based
 */


bool FUN_009156fe(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  bool bVar1;
  
  bVar1 = (byte)in_ECX[0x1d] < (byte)in_EDX[0x1d];
  if (((in_ECX[0x1d] == in_EDX[0x1d]) &&
      (bVar1 = (byte)in_ECX[0x1c] < (byte)in_EDX[0x1c], in_ECX[0x1c] == in_EDX[0x1c])) &&
     (bVar1 = (byte)in_ECX[0x1e] < (byte)in_EDX[0x1e], in_ECX[0x1e] == in_EDX[0x1e])) {
    bVar1 = std::operator!=(in_ECX,in_EDX);
    if (bVar1) {
      bVar1 = std::operator<(in_ECX,in_EDX);
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


