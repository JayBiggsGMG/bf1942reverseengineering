/*
 * Program: BF1942_r.exe
 * Function: FUN_0063b828
 * Entry: 0063b828
 * Naming: address-based
 */


undefined1 FUN_0063b828(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  thunk_FUN_0049c0f6("StandardMesh_build",&DAT_00bfde94);
  cVar2 = (**(code **)(*in_ECX + 0x8c))(param_1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*in_ECX + 0xb0))();
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 10) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"StandardMesh");
      uVar3 = (**(code **)(*DAT_00c549cc + 0x28))(local_24);
      FUN_0063b919(uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      puVar1 = (undefined4 *)in_ECX[0x62];
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      if (in_ECX[0x62] == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"m_shaderBuilder != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
        FUN_006018db(3,local_24,0x138,local_40);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      uVar4 = 1;
      goto LAB_0063b909;
    }
  }
  uVar4 = 0;
LAB_0063b909:
  thunk_FUN_0049c128();
  return uVar4;
}


