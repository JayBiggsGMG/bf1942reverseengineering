/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca9df
 * Entry: 008ca9df
 * Naming: address-based
 */


void FUN_008ca9df(float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [32];
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  float *local_10;
  int local_c;
  float *local_8;
  
  FUN_008c898f(&local_20,&local_14,&local_8,&local_18,param_1,param_2);
  local_10 = local_8;
  if ((int)local_8 <= local_18) {
    do {
      for (local_c = local_20; local_c <= local_14; local_c = local_c + 1) {
        local_1c = *(int *)(in_ECX + 0x24) + (*(int *)(in_ECX + 8) * (int)local_10 + local_c) * 0xc;
        puVar1 = *(undefined4 **)(local_1c + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)*puVar1;
        }
        if (puVar5 != puVar1) {
          do {
            local_8 = (float *)puVar5[3];
            if (*(char *)(local_8 + 3) == '\0') {
              *(undefined1 *)(local_8 + 3) = 1;
              FUN_008ca213(&local_8);
              iVar3 = FUN_007f13a4(puVar5[2]);
              if (iVar3 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_70,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54,"AIKnowledge\\AIInformationGrid.cpp");
                iVar3 = FUN_006018db(2,local_54,0x1d6,local_70);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)
                                ,"Invalid information found in AIInformationGrid!");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_70);
              }
              else if ((param_4 == (undefined4 *)0x0) ||
                      (cVar2 = (**(code **)*param_4)(iVar3), cVar2 != '\0')) {
                local_34 = local_8[2];
                local_2c = local_8[1] - local_34;
                local_28 = local_8[2] + *local_8;
                local_24 = local_8[2] + local_8[1];
                if ((*local_8 - local_8[2] <= *param_2) &&
                   (((*param_1 <= local_28 && (local_2c <= param_2[1])) && (param_1[1] <= local_24))
                   )) {
                  FUN_0051667b(puVar5 + 2);
                }
              }
            }
            puVar5 = (undefined4 *)*puVar5;
          } while (puVar5 != *(undefined4 **)(local_1c + 4));
        }
      }
      local_10 = (float *)((int)local_10 + 1);
    } while ((int)local_10 <= local_18);
  }
  for (piVar4 = *(int **)(in_ECX + 0x38); piVar4 != *(int **)(in_ECX + 0x3c); piVar4 = piVar4 + 1) {
    *(undefined1 *)(*piVar4 + 0xc) = 0;
  }
  FUN_008ca259(0,0);
  return;
}


