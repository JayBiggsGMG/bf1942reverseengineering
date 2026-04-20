/*
 * Program: BF1942_r.exe
 * Function: FUN_0063c026
 * Entry: 0063c026
 * Naming: address-based
 */


undefined1 FUN_0063c026(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  int in_ECX;
  undefined1 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [32];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  thunk_FUN_0049c0f6("StandardMesh_loadCollision",&DAT_00bfdea0);
  FUN_006bac28();
  FUN_0063c278(local_8);
  FUN_0063c647(local_8);
  local_c = 0;
  if (local_8 != 0) {
    do {
      FUN_006bac28();
      if (local_14 != 0) {
        FUN_006bac28();
        iVar7 = local_c * 4;
        FUN_0063c21c(local_10);
        if (*(int *)(iVar7 + *(int *)(in_ECX + 0x164)) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50,"m_collider[i] != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
          iVar2 = FUN_006018db(3,local_34,0x21e,local_50);
          uVar8 = local_10;
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"Unable to create collider with class id ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar8);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        }
        piVar4 = *(int **)(iVar7 + *(int *)(in_ECX + 0x164));
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(0x53ce75fe);
          if ((piVar4 != (int *)0x0) &&
             (cVar1 = (**(code **)(*piVar4 + 0x10))(param_1), cVar1 == '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_34,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
            iVar7 = FUN_006018db(2,local_50,0x225,local_34);
            pcVar9 = "\"";
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x2c);
            pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar7 + 0x40),
                                     "Error loading collision mesh in StandardMesh \"");
            pbVar3 = std::operator<<(pbVar3,pbVar6);
            std::operator<<(pbVar3,pcVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            uVar5 = 0;
            goto LAB_0063c18e;
          }
          FUN_0063c24c(*(undefined4 *)(iVar7 + *(int *)(in_ECX + 0x164)));
          (**(code **)**(undefined4 **)(iVar7 + *(int *)(in_ECX + 0x174)))();
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  uVar5 = 1;
LAB_0063c18e:
  thunk_FUN_0049c128();
  return uVar5;
}


