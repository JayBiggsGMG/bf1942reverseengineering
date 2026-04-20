/*
 * Program: BF1942_r.exe
 * Function: FUN_0063bd11
 * Entry: 0063bd11
 * Naming: address-based
 */


undefined4 FUN_0063bd11(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int local_8;
  
  FUN_006bac28();
  if (local_8 != 0) {
    FUN_006bac28();
    piVar1 = (int *)(in_ECX + 0x180);
    FUN_0063be9e(local_c);
    if ((int *)*piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar1 + 8))(0x53ce75fe);
      if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x10))(param_1), cVar2 == '\0'))
      {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
        iVar4 = FUN_006018db(2,local_28,0x249,local_44);
        pcVar7 = "\"";
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x2c);
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Error loading portal mesh in StandardMesh \"");
        pbVar5 = std::operator<<(pbVar5,pbVar6);
        std::operator<<(pbVar5,pcVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        return 0;
      }
      (**(code **)(*(int *)*piVar1 + 0xc))();
      iVar4 = (**(code **)(*(int *)*piVar1 + 8))(0x8048a8fd);
      piVar1 = (int *)(in_ECX + 0x184);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
        *piVar1 = 0;
      }
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"m_portalCollider");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
        iVar4 = FUN_006018db(3,local_44,0x252,local_28);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Portal mesh has no collider");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
  }
  return 1;
}


