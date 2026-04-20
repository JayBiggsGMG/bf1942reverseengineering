/*
 * Program: BF1942_r.exe
 * Function: FUN_007bce06
 * Entry: 007bce06
 * Naming: address-based
 */


undefined4 FUN_007bce06(void)

{
  bool bVar1;
  char *lpFile;
  undefined4 uVar2;
  int in_ECX;
  LPCSTR lpParameters;
  LPCSTR lpDirectory;
  INT nShowCmd;
  
  if (*(int *)(DAT_00c1de90 + 0x6dc) != -1) {
    *(undefined1 *)(in_ECX + 0x50) = 1;
    if (*(int *)(in_ECX + 0x4c) == 0) {
      *(undefined4 *)(in_ECX + 0x4c) = 1;
      return 1;
    }
    if (*(int *)(in_ECX + 0x4c) == 2) {
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
  }
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x28));
  if (!bVar1) {
    nShowCmd = 1;
    lpDirectory = (LPCSTR)0x0;
    lpParameters = (LPCSTR)0x0;
    lpFile = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x28));
    ShellExecuteA((HWND)0x0,"open",lpFile,lpParameters,lpDirectory,nShowCmd);
  }
  uVar2 = thunk_FUN_00496b2b();
  return uVar2;
}


