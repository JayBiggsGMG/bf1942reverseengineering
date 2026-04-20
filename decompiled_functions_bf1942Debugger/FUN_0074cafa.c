/*
 * Program: BF1942_r.exe
 * Function: FUN_0074cafa
 * Entry: 0074cafa
 * Naming: address-based
 */


void FUN_0074cafa(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  local_8 = (uint)(param_1 == '\0');
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x90) + 200))(*(int **)(in_ECX + 0x90),0xa1,local_8);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8RendererStates.cpp");
    iVar1 = FUN_006018db(0,local_40,0x4d,local_24);
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x90) + 200))(*(int **)(in_ECX + 0x90),0xa1,local_8);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  *(char *)(in_ECX + 0x38) = param_1;
  return;
}


