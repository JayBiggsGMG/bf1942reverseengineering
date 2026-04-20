/*
 * Program: BF1942_r.exe
 * Function: FUN_0068a55b
 * Entry: 0068a55b
 * Naming: address-based
 */


void FUN_0068a55b(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *lpFileName;
  int iVar1;
  BOOL BVar2;
  _WIN32_FIND_DATAA *lpFindFileData;
  _WIN32_FIND_DATAA local_1a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  HANDLE local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_60,"Objects\\Effects\\");
  lpFindFileData = &local_1a0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         std::operator+(local_44,(char *)local_60);
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  local_c = FindFirstFileA(lpFileName,lpFindFileData);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  if (local_c != (HANDLE)0xffffffff) {
    if ((((byte)local_1a0.dwFileAttributes & 0x10) != 0) && (local_1a0.cFileName[0] != '.')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,local_1a0.cFileName);
      iVar1 = FUN_00686d00(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      if (iVar1 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,(char *)&PTR_LAB_00b78d58);
        FUN_00689544(iVar1,local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    while (BVar2 = FindNextFileA(local_c,&local_1a0), BVar2 != 0) {
      if ((((byte)local_1a0.dwFileAttributes & 0x10) != 0) && (local_1a0.cFileName[0] != '.')) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,local_1a0.cFileName);
        iVar1 = FUN_00686d00(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        if (iVar1 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,(char *)&PTR_LAB_00b78d58);
          FUN_00689544(iVar1,local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  return;
}


