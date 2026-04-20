/*
 * Program: BF1942_r.exe
 * Function: FUN_0049a901
 * Entry: 0049a901
 * Naming: address-based
 */


undefined4 FUN_0049a901(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char in_CL;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c7400c != in_CL) {
    DAT_00c7400c = in_CL;
    iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,in_CL);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar1 = FUN_006018db(0,local_3c,0x1c7,local_20);
      uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,in_CL);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    return 1;
  }
  return 0;
}


