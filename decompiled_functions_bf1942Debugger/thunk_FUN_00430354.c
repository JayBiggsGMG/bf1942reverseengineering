/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00430354
 * Entry: 00407b7b
 * Naming: address-based
 */


void thunk_FUN_00430354(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::operator>>(in_ECX,abStack_20);
  *in_EDX = 6;
  bVar1 = std::operator==(abStack_20,"CTConnecting");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(abStack_20,"CTModem28Kbps");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(abStack_20,"CTModem56Kbps");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(abStack_20,"CTCable128Kbps");
        if (bVar1) {
          *in_EDX = 3;
        }
        else {
          bVar1 = std::operator==(abStack_20,"CTCable256Kbps");
          if (bVar1) {
            *in_EDX = 4;
          }
          else {
            bVar1 = std::operator==(abStack_20,"CTLanT1");
            if (bVar1) {
              *in_EDX = 5;
            }
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return;
}


