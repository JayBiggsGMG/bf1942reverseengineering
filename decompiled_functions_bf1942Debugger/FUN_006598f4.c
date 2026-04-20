/*
 * Program: BF1942_r.exe
 * Function: FUN_006598f4
 * Entry: 006598f4
 * Naming: address-based
 */


undefined4 FUN_006598f4(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfe000,"StandardMesh_build");
  }
  cVar2 = (**(code **)(*in_ECX + 0x8c))(param_1);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*in_ECX + 0xb0))(), cVar2 != '\0')) {
    *(undefined1 *)(in_ECX + 10) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"StandardMesh");
    uVar3 = (**(code **)(*DAT_00c549cc + 0x28))(local_20);
    FUN_0063b919(uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    puVar1 = (undefined4 *)in_ECX[0x62];
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    if (in_ECX[0x62] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"m_shaderBuilder != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      FUN_006018db(3,local_20,0x138,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfe000);
    }
    return 1;
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfe000);
  }
  return 0;
}


