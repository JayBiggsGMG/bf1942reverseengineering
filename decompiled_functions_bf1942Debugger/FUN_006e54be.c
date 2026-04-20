/*
 * Program: BF1942_r.exe
 * Function: FUN_006e54be
 * Entry: 006e54be
 * Naming: address-based
 */


undefined4
FUN_006e54be(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *lpFileName;
  HANDLE hFindFile;
  undefined4 uVar1;
  int iVar2;
  _WIN32_FIND_DATAA *p_Var3;
  DWORD *pDVar4;
  DWORD aDStack_2ec [76];
  undefined4 uStack_1bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1b8;
  _WIN32_FIND_DATAA local_1a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  p_Var3 = &local_1a0;
  pbStack_1b8 = local_20;
  uStack_1bc = 0x6e54df;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_006e48db();
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pbStack_1b8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6e54ee;
  hFindFile = FindFirstFileA(lpFileName,p_Var3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (hFindFile == (HANDLE)0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,"");
    param_2[0x1c] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    uVar1 = 0;
  }
  else {
    p_Var3 = &local_1a0;
    pDVar4 = aDStack_2ec;
    for (iVar2 = 0x50; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pDVar4 = p_Var3->dwFileAttributes;
      p_Var3 = (_WIN32_FIND_DATAA *)&p_Var3->ftCreationTime;
      pDVar4 = pDVar4 + 1;
    }
    FUN_006e4f9e(local_60);
    FUN_006e4829();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    FindClose(hFindFile);
    uVar1 = 1;
  }
  return uVar1;
}


