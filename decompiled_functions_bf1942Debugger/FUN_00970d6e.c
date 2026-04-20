/*
 * Program: BF1942_r.exe
 * Function: FUN_00970d6e
 * Entry: 00970d6e
 * Naming: address-based
 */


void FUN_00970d6e(void)

{
  BOOL BVar1;
  HANDLE hMem;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 == 0) goto LAB_00970dd2;
  BVar1 = IsClipboardFormatAvailable(1);
  if (BVar1 == 0) {
    BVar1 = IsClipboardFormatAvailable(7);
    if (BVar1 != 0) goto LAB_00970da3;
  }
  else {
LAB_00970da3:
    hMem = GetClipboardData(1);
    pcVar2 = GlobalLock(hMem);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_20,pcVar2);
    GlobalUnlock(hMem);
  }
  EmptyClipboard();
  CloseClipboard();
LAB_00970dd2:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


