/*
 * Program: BF1942_r.exe
 * Function: FUN_00490ece
 * Entry: 00490ece
 * Naming: address-based
 */


undefined1
FUN_00490ece(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [4];
  undefined4 uStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  undefined1 local_48 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  thunk_FUN_00490eab();
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMainNewRend\\SimpleParser.cpp");
  iVar2 = FUN_006018db();
  pbVar6 = param_1;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "parseString ");
  std::operator<<(pbVar3,pbVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_1,*(char *)(in_ECX + 0xc),0);
  if (uVar4 != *(uint *)npos_exref) {
    do {
      uStack_148 = 0x490f95;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (param_1,(uint)local_28,uVar4 + 1);
      cVar1 = thunk_FUN_00490ba3();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      if (cVar1 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_14c,local_64);
        thunk_FUN_00429936(local_48,local_c);
        thunk_FUN_00490dcd();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      local_8 = local_8 + 1;
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(param_1,*(char *)(in_ECX + 0xc),uVar4 + 1);
    } while (uVar4 != *(uint *)npos_exref);
    if (local_8 != 0) {
      uVar5 = 1;
      goto LAB_0049100f;
    }
  }
  uVar5 = 0;
LAB_0049100f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  return uVar5;
}


