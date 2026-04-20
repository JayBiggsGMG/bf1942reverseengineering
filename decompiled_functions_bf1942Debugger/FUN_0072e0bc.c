/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e0bc
 * Entry: 0072e0bc
 * Naming: address-based
 */


void FUN_0072e0bc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0xf < param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"streamNumber >= 0 && streamNumber < 16");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
    FUN_006018db(3,local_3c,0x99,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(int *)(in_ECX + 0x48) = param_1;
  if (param_1 != 0) {
    *(uint *)(in_ECX + 0x54) = param_2;
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x14c))
                      (*(int **)(in_ECX + 0x90),param_2,*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar1 = FUN_006018db(0,local_20,0xa0,local_3c);
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x14c))
                        (*(int **)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x54),
                         *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x4c),
                         *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x24));
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  return;
}


