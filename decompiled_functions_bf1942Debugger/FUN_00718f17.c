/*
 * Program: BF1942_r.exe
 * Function: FUN_00718f17
 * Entry: 00718f17
 * Naming: address-based
 */


undefined4 FUN_00718f17(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = FUN_00574c54();
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_normals.size() > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomCollision\\GridCollisionMesh.cpp");
    FUN_006018db(3,local_3c,0x23f,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = param_1 * 0xc;
  param_1 = 3;
  do {
    iVar3 = *(int *)(iVar4 + *(int *)(in_ECX + 0x84));
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 100) + iVar3 * 0xc);
    *param_2 = *puVar1;
    puVar2 = param_2 + 2;
    param_2[1] = puVar1[1];
    param_2 = param_2 + 3;
    iVar4 = iVar4 + 4;
    param_1 = param_1 + -1;
    *puVar2 = puVar1[2];
  } while (param_1 != 0);
  return CONCAT31((int3)((uint)(iVar3 * 3) >> 8),1);
}


