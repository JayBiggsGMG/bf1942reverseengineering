/*
 * Program: BF1942_r.exe
 * Function: FUN_0076920f
 * Entry: 0076920f
 * Naming: address-based
 */


undefined4 FUN_0076920f(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = param_1 * 0x38;
  piVar1 = (int *)(in_ECX + 0x98);
  *(undefined4 *)(iVar2 + *piVar1) = 0;
  *(undefined4 *)(iVar2 + 4 + *piVar1) = 0;
  *(undefined4 *)(iVar2 + 8 + *piVar1) = 0;
  piVar1 = *(int **)(in_ECX + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1), iVar2 < 0))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8Texture3D.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x137,local_20);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x44))(*(int **)(in_ECX + 0x20),param_1);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return 0;
  }
  return 1;
}


