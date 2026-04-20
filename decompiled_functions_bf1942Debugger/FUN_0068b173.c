/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b173
 * Entry: 0068b173
 * Naming: address-based
 */


undefined4
FUN_0068b173(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,char param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *pcVar2;
  HANDLE hFindFile;
  undefined4 uVar3;
  BOOL BVar4;
  undefined4 uVar5;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uVar6;
  _WIN32_FIND_DATAA local_1d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  lpFindFileData = &local_1d0;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_3c,(char *)param_1);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (pbVar1);
  hFindFile = FindFirstFileA(pcVar2,lpFindFileData);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)local_1d0.dwFileAttributes & 0x10) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_20,local_1d0.cFileName);
        pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_74,param_1);
        uVar5 = std::operator+(local_90,pbVar1);
        thunk_FUN_0042d58e(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        pbVar1 = local_74;
LAB_0068b272:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar1);
      }
      else if ((local_1d0.cFileName[0] != '.') && (param_3 != '\0')) {
        uVar6 = 1;
        uVar5 = param_2;
        pcVar2 = (char *)std::operator+(local_58,(char *)param_1);
        uVar3 = std::operator+(local_3c,pcVar2);
        FUN_0068b173(uVar3,uVar5,uVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        pbVar1 = local_58;
        goto LAB_0068b272;
      }
      BVar4 = FindNextFileA(hFindFile,&local_1d0);
    } while (BVar4 != 0);
  }
  uVar5 = thunk_FUN_004284dc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar5;
}


