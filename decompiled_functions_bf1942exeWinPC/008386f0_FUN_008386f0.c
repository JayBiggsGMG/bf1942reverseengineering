// Function: FUN_008386f0
// Address: 008386f0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_008386f0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  BOOL BVar1;
  HANDLE hMem;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 == 0) goto LAB_00838753;
  BVar1 = IsClipboardFormatAvailable(1);
  if (BVar1 == 0) {
    BVar1 = IsClipboardFormatAvailable(7);
    if (BVar1 != 0) goto LAB_00838723;
  }
  else {
LAB_00838723:
    hMem = GetClipboardData(1);
    pcVar2 = GlobalLock(hMem);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c,pcVar2);
    GlobalUnlock(hMem);
  }
  EmptyClipboard();
  CloseClipboard();
LAB_00838753:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


