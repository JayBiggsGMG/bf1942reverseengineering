/*
 * Program: BF1942_r.exe
 * Function: FUN_00633752
 * Entry: 00633752
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00633752(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0xa8);
  local_10 = *(undefined4 *)(iVar1 + 0x30);
  local_c = *(undefined4 *)(iVar1 + 0x34);
  local_8 = *(undefined4 *)(iVar1 + 0x38);
  uVar2 = FUN_00921ea8();
  uVar2 = FUN_00921ea8(uVar2);
  uVar2 = FUN_00921ea8(uVar2);
  uVar2 = FUN_00601cbf(local_64,"_%d-%d-%d.tga",uVar2);
  pcVar3 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))
                             ("ObjectLightmaps/",*(int *)(in_ECX + 0x24) + 0x48,uVar2);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_48,pcVar3);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_2c,pbVar4);
  std::operator+(param_1,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  return param_1;
}


