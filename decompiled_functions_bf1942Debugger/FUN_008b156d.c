/*
 * Program: BF1942_r.exe
 * Function: FUN_008b156d
 * Entry: 008b156d
 * Naming: address-based
 */


void FUN_008b156d(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  int local_8;
  
  (**(code **)(*in_ECX + 0xc))();
  local_8 = *(int *)in_ECX[9];
  if ((int *)local_8 != (int *)in_ECX[9]) {
    do {
      iVar2 = local_8;
      iVar1 = FUN_007f13a4(*(undefined4 *)(local_8 + 0xc));
      if (iVar1 == 0) {
        local_8 = FUN_0071be3d(local_c,iVar2);
        local_8 = *(int *)local_8;
      }
      else {
        if (iVar1 == -0x24) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = *(int **)(iVar1 + 0x34);
        }
        if (piVar3 == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"arm");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"AIKnowledge\\AIObjectArmament.cpp");
          iVar2 = FUN_006018db(3,local_28,0x91,local_44);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Armament plugin is lost");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        (**(code **)(*piVar3 + 0x2c))();
        FUN_0071b30a();
      }
    } while (local_8 != in_ECX[9]);
  }
  return;
}


