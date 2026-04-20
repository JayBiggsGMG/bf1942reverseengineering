/*
 * Program: BF1942_r.exe
 * Function: FUN_0065a141
 * Entry: 0065a141
 * Naming: address-based
 */


undefined4 FUN_0065a141(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfe00c,"StandardMesh_loadCollision");
  }
  FUN_006bac28();
  FUN_0063c278(local_8);
  FUN_0063c647(local_8);
  local_c = 0;
  if (local_8 != 0) {
    do {
      FUN_006bac28();
      if (local_14 != 0) {
        FUN_006bac28();
        iVar6 = local_c * 4;
        FUN_0063c21c(local_10);
        if (*(int *)(iVar6 + *(int *)(in_ECX + 0x164)) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"m_collider[i] != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
          iVar2 = FUN_006018db(3,local_4c,0x21e,local_30);
          uVar8 = local_10;
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"Unable to create collider with class id ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        }
        piVar4 = *(int **)(iVar6 + *(int *)(in_ECX + 0x164));
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(0x53ce75fe);
          if ((piVar4 != (int *)0x0) &&
             (cVar1 = (**(code **)(*piVar4 + 0x10))(param_1), cVar1 == '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_30,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
            iVar6 = FUN_006018db(2,local_30,0x225,local_4c);
            pcVar7 = "\"";
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x2c);
            pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar6 + 0x40),
                                     "Error loading collision mesh in StandardMesh \"");
            pbVar3 = std::operator<<(pbVar3,pbVar5);
            std::operator<<(pbVar3,pcVar7);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
              FUN_00618534(DAT_00bfe00c);
            }
            return 0;
          }
          FUN_0063c24c(*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0x164)));
          (**(code **)**(undefined4 **)(iVar6 + *(int *)(in_ECX + 0x174)))();
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfe00c);
  }
  return 1;
}


