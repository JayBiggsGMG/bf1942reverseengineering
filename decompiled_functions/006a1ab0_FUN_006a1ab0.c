// Function: FUN_006a1ab0
// Address: 006a1ab0


undefined4 __fastcall FUN_006a1ab0(int param_1)

{
  bool bVar1;
  char *_Str;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int local_4;
  
  FUN_007d0a10(local_58,0xc);
  FUN_007d0a10(local_3c,0xd);
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_58);
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    return 1;
  }
  _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (local_3c);
  iVar2 = atoi(_Str);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_58);
  local_4 = iVar2;
  FUN_00403ce0(&local_6c,local_20);
  if ((local_6c == *(int *)(param_1 + 0x2f4)) &&
     (FUN_00403ce0(&local_6c,local_20), local_6c != *(int *)(param_1 + 0x300))) {
    iVar2 = FUN_0045baf0(0x254);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0069ee60(*(undefined4 *)(local_6c + 0x2c));
    }
    puVar4 = (undefined4 *)FUN_00403f40(local_20);
    *puVar4 = uVar3;
    FUN_006a0790();
    uVar3 = FUN_00412340();
    puVar4 = (undefined4 *)FUN_00403f40(local_20);
    FUN_00401700(*puVar4,&local_5c,&local_60,&local_64,&local_68);
    iVar2 = 6;
    if (6 < *(int *)(*(int *)(param_1 + 0xc) + 0x60)) {
      do {
        FUN_007d1040(iVar2,uVar3,local_5c,local_60,local_64,local_68);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(param_1 + 0xc) + 0x60));
    }
    *(undefined1 *)(param_1 + 0x2ed) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return 0;
}


