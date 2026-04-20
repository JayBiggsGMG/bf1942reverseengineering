/*
 * Program: BF1942_r.exe
 * Function: FUN_00472a89
 * Entry: 00472a89
 * Naming: address-based
 */


void FUN_00472a89(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  uint uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  LPCSTR **local_1c [5];
  uint local_8;
  
  if (in_ECX == 0) {
    if (param_4 == 0) {
      return;
    }
    FUN_0078bfdc();
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_3);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (local_20,".exe",0);
  if ((uVar1 == 0xffffffff) &&
     (uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(local_20,".zip",0), uVar1 == 0xffffffff)) {
    if (local_8 < 0x10) {
      local_1c[0] = (LPCSTR **)local_1c;
    }
    ShellExecuteA((HWND)0x0,"open",(LPCSTR)local_1c[0],(LPCSTR)0x0,(LPCSTR)0x0,1);
  }
  else {
    if (local_8 < 0x10) {
      local_1c[0] = (LPCSTR **)local_1c;
    }
    _spawnl(1,"fpupdate.exe","fpupdate.exe",local_1c[0],0);
    Sleep(1000);
  }
  if (param_4 != 0) {
    thunk_FUN_00496b2b();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


