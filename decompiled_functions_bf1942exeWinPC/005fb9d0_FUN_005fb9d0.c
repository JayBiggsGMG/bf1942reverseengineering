// Function: FUN_005fb9d0
// Address: 005fb9d0


int FUN_005fb9d0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1,int param_2,char param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *pcVar2;
  HANDLE hFindFile;
  undefined4 uVar3;
  BOOL BVar4;
  int iVar5;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  _WIN32_FIND_DATAA local_140;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1cc);
  lpFindFileData = &local_140;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1b0,(char *)param_1);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (pbVar1);
  hFindFile = FindFirstFileA(pcVar2,lpFindFileData);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b0);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_1cc,local_140.cFileName);
        pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_178,param_1);
        uVar3 = std::operator+(local_15c,pbVar1);
        FUN_0040f5d0(uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
        pbVar1 = local_178;
LAB_005fbaea:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar1);
      }
      else if ((local_140.cFileName[0] != '.') && (param_3 != '\0')) {
        uVar6 = 1;
        iVar5 = param_2;
        pcVar2 = (char *)std::operator+(local_194,(char *)param_1);
        uVar3 = std::operator+(local_1b0,pcVar2);
        FUN_005fb9d0(uVar3,iVar5,uVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b0);
        pbVar1 = local_194;
        goto LAB_005fbaea;
      }
      BVar4 = FindNextFileA(hFindFile,&local_140);
    } while (BVar4 != 0);
  }
  if (*(int *)(param_2 + 4) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1cc);
  return iVar5;
}


