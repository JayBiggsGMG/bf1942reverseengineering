/*
 * Program: BF1942_r.exe
 * Function: FUN_00633317
 * Entry: 00633317
 * Naming: address-based
 */


void FUN_00633317(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfde78,"drawAnimatedMeshShadow");
  }
  local_c = *(int *)(in_ECX + 0x134) * 0x10 + *(int *)(*(int *)(in_ECX + 0x24) + 0xac);
  if (*(char *)(*(int *)(in_ECX + 0x24) + 0x2a0) != '\0') {
    for (iVar4 = *(int *)(local_c + 4); iVar4 != *(int *)(local_c + 8); iVar4 = iVar4 + 0x98) {
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(iVar4 + 0x24),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(iVar4 + 0x30),0);
      (**(code **)(*DAT_00c549c4 + 0x88))(*(undefined4 *)(iVar4 + 0x20),0,0);
    }
    goto LAB_00633559;
  }
  if (*(char *)(in_ECX + 0xac) == '\0') {
    local_8 = *(int *)(in_ECX + 0xa8);
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_10 = FUN_006018db(0,local_48,0x2d,local_2c);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,local_8);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_64,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),pbVar3
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      pbVar3 = local_2c;
      goto LAB_00633509;
    }
  }
  else {
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_2c,0x2d,local_48);
      uVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_64,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      pbVar3 = local_48;
LAB_00633509:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    }
  }
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x1b0),0);
  iVar1 = local_c;
  for (iVar4 = *(int *)(local_c + 4); iVar4 != *(int *)(iVar1 + 8); iVar4 = iVar4 + 0x98) {
    (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(iVar4 + 0x50),0);
    (**(code **)(*DAT_00c549c4 + 0x88))(*(undefined4 *)(iVar4 + 0x20),0,0);
  }
LAB_00633559:
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfde78);
  }
  return;
}


