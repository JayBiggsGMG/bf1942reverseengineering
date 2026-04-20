/*
 * Program: BF1942_r.exe
 * Function: FUN_0049a618
 * Entry: 0049a618
 * Naming: address-based
 */


undefined4 FUN_0049a618(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if ((DAT_00c73fdc == in_ECX) && (DAT_00c73fe0 == in_EDX)) {
    uVar2 = 0;
  }
  else {
    DAT_00c73fdc = in_ECX;
    DAT_00c73fe0 = in_EDX;
    local_8 = in_EDX;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_c = FUN_006018db(0,local_28,0xbf,local_44);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_8);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar1 = FUN_006018db(0,local_44,0xc0,local_28);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_8);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    uVar2 = 1;
  }
  return uVar2;
}


