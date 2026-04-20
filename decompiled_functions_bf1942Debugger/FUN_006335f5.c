/*
 * Program: BF1942_r.exe
 * Function: FUN_006335f5
 * Entry: 006335f5
 * Naming: address-based
 */


void FUN_006335f5(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(*(int *)(in_ECX + 0x24) + 0x100) != '\0') &&
     (*(int *)(*(int *)(in_ECX + 0x24) + 0x18c) == 0)) {
    FUN_00633752(local_58);
    if (*(int *)(in_ECX + 0x140) == 0) {
      uVar1 = (**(code **)(*DAT_00c549c8 + 0x10))(local_58);
      if (*(int **)(in_ECX + 0x140) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x140) + 4))();
        *(undefined4 *)(in_ECX + 0x140) = 0;
      }
      *(undefined4 *)(in_ECX + 0x140) = uVar1;
    }
    else {
      (**(code **)(*DAT_00c549c8 + 0x20))(*(int *)(in_ECX + 0x140));
    }
    if (*(int *)(in_ECX + 0x140) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar2 = FUN_006018db(0,local_3c,0x7f9,local_20);
      pbVar4 = local_58;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Failed loading StandardMesh lightmap: ");
      std::operator<<(pbVar3,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      pbVar4 = local_20;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar2 = FUN_006018db(0,local_20,0x7f7,local_3c);
      pbVar4 = local_58;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Loaded StandardMesh lightmap: ");
      std::operator<<(pbVar3,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      pbVar4 = local_3c;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  return;
}


