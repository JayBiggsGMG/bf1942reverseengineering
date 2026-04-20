/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca4de
 * Entry: 008ca4de
 * Naming: address-based
 */


void FUN_008ca4de(float *param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float *local_28;
  float local_24;
  float *local_20;
  int local_1c;
  int local_18;
  float local_14;
  float *local_10;
  float local_c;
  float local_8;
  
  pfVar4 = param_1;
  local_24 = param_2 + *param_1;
  local_20 = (float *)(param_2 + param_1[1]);
  local_14 = *param_1 - param_2;
  local_10 = (float *)(param_1[1] - param_2);
  local_c = local_14;
  local_8 = (float)local_10;
  FUN_008c898f(&local_28,&local_18,&param_1,&local_1c,&local_14,&local_24);
  local_10 = param_1;
  if ((int)param_1 <= local_1c) {
    do {
      for (param_1 = local_28; (int)param_1 <= local_18; param_1 = (float *)((int)param_1 + 1)) {
        local_8 = (float)(*(int *)(in_ECX + 0x24) +
                         (int)(*(int *)(in_ECX + 8) * (int)local_10 + (int)param_1) * 0xc);
        puVar1 = *(undefined4 **)((int)local_8 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)*puVar1;
        }
        if (puVar8 != puVar1) {
          do {
            local_20 = (float *)puVar8[3];
            if (*(char *)(local_20 + 3) == '\0') {
              *(undefined1 *)(local_20 + 3) = 1;
              FUN_008ca213(&local_20);
              iVar6 = FUN_007f13a4(puVar8[2]);
              if (iVar6 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60,"AIKnowledge\\AIInformationGrid.cpp");
                iVar6 = FUN_006018db(2,local_60,0x125,local_44);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"Invalid information found in AIInformationGrid!");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_60);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44);
              }
              else if (((param_4 == (undefined4 *)0x0) ||
                       (cVar5 = (**(code **)*param_4)(iVar6), cVar5 != '\0')) &&
                      (fVar3 = *pfVar4 - *local_20, fVar2 = pfVar4[1] - local_20[1],
                      fVar3 * fVar3 + fVar2 * fVar2 <
                      (param_2 + local_20[2]) * (param_2 + local_20[2]))) {
                FUN_0051667b(puVar8 + 2);
              }
            }
            puVar8 = (undefined4 *)*puVar8;
          } while (puVar8 != *(undefined4 **)((int)local_8 + 4));
        }
      }
      local_10 = (float *)((int)local_10 + 1);
    } while ((int)local_10 <= local_1c);
  }
  for (piVar7 = *(int **)(in_ECX + 0x38); piVar7 != *(int **)(in_ECX + 0x3c); piVar7 = piVar7 + 1) {
    *(undefined1 *)(*piVar7 + 0xc) = 0;
  }
  FUN_008ca259(0,0);
  return;
}


