/*
 * Program: BF1942_r.exe
 * Function: FUN_007b145a
 * Entry: 007b145a
 * Naming: address-based
 */


undefined4 FUN_007b145a(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e531c(local_24,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_78,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (int *)0x0;
  if ((undefined4 *)DAT_00d16f88[3] != (undefined4 *)0x0) {
    local_8 = *(int **)DAT_00d16f88[3];
  }
  if (local_8 != (int *)DAT_00d16f88[3]) {
    do {
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_8[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pbVar1);
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_78);
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_40);
      iVar2 = _stricmp(_Str1,_Str2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      if (iVar2 == 0) break;
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)DAT_00d16f88[3]);
    if (pbVar1 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      *DAT_00d16f88 = (int)pbVar1;
      DAT_00d16f88[1] = (int)pbVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"BFMenu\\SkirmishMenu.cpp");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*DAT_00d16f88);
      iVar2 = FUN_006018db(0,local_5c,0x123,local_24);
      pbVar1 = local_40;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Setting currentlevel to: ");
      std::operator<<(pbVar3,pbVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00d16f88 + 0x54));
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0077314d(*(undefined4 *)(in_ECX + 0x28),local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0xc),pbVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  FUN_0077bb91();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  return 1;
}


