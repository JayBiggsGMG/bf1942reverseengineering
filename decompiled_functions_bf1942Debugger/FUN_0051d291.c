/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d291
 * Entry: 0051d291
 * Naming: address-based
 */


undefined4
FUN_0051d291(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,char param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *_Source;
  int in_ECX;
  float10 extraout_ST0;
  uint _Count;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  undefined4 local_5c;
  char local_58 [68];
  uint local_14;
  undefined4 local_10;
  char local_c;
  undefined1 local_b;
  undefined4 local_8;
  
  if (*(uint *)(in_ECX + 8) < (-(uint)(param_4 != '\0') & 0xc) + 4) {
    local_8 = 0;
    local_5c = param_2;
    local_c = param_4;
    local_10 = param_3;
    local_b = param_5;
    local_14 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               size(param_1);
    if (0x3e < local_14) {
      local_14 = 0x3f;
    }
    _Count = local_14;
    _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_1);
    strncpy(local_58,_Source,_Count);
    FUN_0051d050(*(undefined4 *)(in_ECX + 4),&local_5c);
    uVar2 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_94,"BFMultiPlayer\\StringManager.cpp");
    iVar1 = FUN_006018db(2,local_94,0x2f,local_78);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "chat queue choked; not sending message");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    *(undefined1 *)(in_ECX + 0x70) = 1;
    FUN_00602944();
    *(double *)(in_ECX + 0x78) = (double)extraout_ST0;
    uVar2 = 0;
  }
  return uVar2;
}


