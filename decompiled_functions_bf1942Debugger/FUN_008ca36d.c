/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca36d
 * Entry: 008ca36d
 * Naming: address-based
 */


void FUN_008ca36d(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = **(int **)(in_ECX + 0x2c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x2c)) {
    do {
      iVar1 = local_8;
      if ((param_2 == (undefined4 *)0x0) && (param_3 == (undefined4 *)0x0)) {
LAB_008ca48d:
        FUN_0051667b(iVar1 + 0xc);
LAB_008ca499:
        FUN_008c8623();
      }
      else {
        local_c = FUN_007f13a4(*(undefined4 *)(local_8 + 0xc));
        if (local_c == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"AIKnowledge\\AIInformationGrid.cpp");
          iVar3 = FUN_006018db(2,local_30,0x202,local_4c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Invalid information found in AIInformationGrid!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          FUN_008c9562(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
          FUN_00832e4e(*(undefined4 *)(iVar1 + 0x10),0x10);
          puVar4 = local_14;
        }
        else {
          if ((param_3 == (undefined4 *)0x0) ||
             (cVar2 = (**(code **)*param_3)(local_c), cVar2 == '\0')) {
            if ((param_2 == (undefined4 *)0x0) ||
               (cVar2 = (**(code **)*param_2)(local_c), cVar2 != '\0')) goto LAB_008ca48d;
            goto LAB_008ca499;
          }
          FUN_008c9562(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
          FUN_00832e4e(*(undefined4 *)(iVar1 + 0x10),0x10);
          puVar4 = local_10;
        }
        local_8 = FUN_008c8da3(puVar4,iVar1);
        local_8 = *(int *)local_8;
      }
    } while (local_8 != *(int *)(in_ECX + 0x2c));
  }
  return;
}


