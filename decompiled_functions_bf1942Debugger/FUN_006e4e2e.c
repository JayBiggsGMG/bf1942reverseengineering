/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4e2e
 * Entry: 006e4e2e
 * Naming: address-based
 */


bool FUN_006e4e2e(undefined4 param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *lpFileName;
  HANDLE hFindFile;
  _WIN32_FIND_DATAA *lpFindFileData;
  _WIN32_FIND_DATAA local_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_006a1852(param_1);
  thunk_FUN_0049c0f6("Win32FileSystem_fileExists",&DAT_00bfe394);
  lpFindFileData = &local_164;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_006e48db(local_24,param_1);
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
  }
  thunk_FUN_0049c128();
  return hFindFile != (HANDLE)0xffffffff;
}


