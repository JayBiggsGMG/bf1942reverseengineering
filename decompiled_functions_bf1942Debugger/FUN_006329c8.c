/*
 * Program: BF1942_r.exe
 * Function: FUN_006329c8
 * Entry: 006329c8
 * Naming: address-based
 */


void FUN_006329c8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = FUN_006313b9();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_006313b9();
  iVar1 = iVar2 * 0x10 + -0x10 + *(int *)(iVar1 + 0xbc);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfde74,"drawStandardMeshShadow");
  }
  if (*(char *)(in_ECX + 0xac) == '\0') {
    local_c = *(int *)(in_ECX + 0xa8);
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_c);
    if (-1 < iVar2) goto LAB_00632b93;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x2d,local_28);
    uVar3 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_c);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar4 = local_28;
  }
  else {
    local_8 = in_ECX + 0xb0;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
    if (-1 < iVar2) goto LAB_00632b93;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_c = FUN_006018db(0,local_28,0x2d,local_44);
    uVar3 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar4 = local_44;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
LAB_00632b93:
  for (iVar2 = *(int *)(iVar1 + 4); iVar2 != *(int *)(iVar1 + 8); iVar2 = iVar2 + 0x98) {
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(iVar2 + 0x24),0);
    (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(iVar2 + 0x30),0);
    (**(code **)(*DAT_00c549c4 + 0x88))(*(undefined4 *)(iVar2 + 0x20),0,0);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfde74);
  }
  return;
}


