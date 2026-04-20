/*
 * Program: BF1942_r.exe
 * Function: FUN_006e216e
 * Entry: 006e216e
 * Naming: address-based
 */


void FUN_006e216e(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7eb10;
  if ((HWND)in_ECX[5] != (HWND)0x0) {
    ShowWindow((HWND)in_ECX[5],0);
    FUN_006e19fb();
  }
  DAT_00c74e58 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6));
  FUN_006e207b();
  return;
}


