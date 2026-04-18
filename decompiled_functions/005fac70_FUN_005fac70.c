// Function: FUN_005fac70
// Address: 005fac70


void FUN_005fac70(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *lpFileName;
  HANDLE hFindFile;
  int iVar1;
  _WIN32_FIND_DATAA *lpFindFileData;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [20];
  int local_180;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  _WIN32_FIND_DATAA local_140;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_15c,"Objects\\Effects\\");
  lpFindFileData = &local_140;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         std::operator+(local_178,(char *)local_15c);
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
  if (hFindFile != (HANDLE)0xffffffff) {
    if ((((byte)local_140.dwFileAttributes & 0x10) != 0) && (local_140.cFileName[0] != '.')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_194,local_140.cFileName);
      if (local_180 == 0) {
        iVar1 = (**(code **)(*DAT_0097d768 + 0x44))();
      }
      else {
        iVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(local_194);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_194,"apa");
        FUN_005f9cf0(iVar1,local_194);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
      }
    }
    iVar1 = FindNextFileA(hFindFile,&local_140);
    while (iVar1 != 0) {
      if ((((byte)local_140.dwFileAttributes & 0x10) != 0) && (local_140.cFileName[0] != '.')) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_194,local_140.cFileName);
        if (local_180 == 0) {
          iVar1 = (**(code **)(*DAT_0097d768 + 0x44))();
        }
        else {
          iVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(local_194);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
        if (iVar1 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_178,"apa");
          FUN_005f9cf0(iVar1,local_178);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
        }
      }
      iVar1 = FindNextFileA(hFindFile,&local_140);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  return;
}


