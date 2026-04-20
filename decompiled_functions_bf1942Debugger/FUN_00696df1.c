/*
 * Program: BF1942_r.exe
 * Function: FUN_00696df1
 * Entry: 00696df1
 * Naming: address-based
 */


void FUN_00696df1(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  DAT_00c6b1f7 = 0;
  if (DAT_00c74350 != in_ECX) {
    DAT_00c74350 = in_ECX;
    local_8 = in_ECX;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,0);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_c = FUN_006018db(0,local_28,0x2ed,local_44);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x8c,0);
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
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,local_8);
    in_ECX = local_8;
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar1 = FUN_006018db(0,local_44,0x2ef,local_28);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x23,local_8);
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
      in_ECX = local_8;
    }
  }
  if (*(char *)(DAT_00c6b25c + 0x27) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x27;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x27) = 1;
  }
  *(int *)(DAT_00c6b25c + 0x6c8) = in_ECX;
  return;
}


