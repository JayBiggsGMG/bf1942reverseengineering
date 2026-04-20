/*
 * Program: BF1942_r.exe
 * Function: FUN_008ca6c2
 * Entry: 008ca6c2
 * Naming: address-based
 */


void FUN_008ca6c2(float param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_1c;
  int *local_18;
  int local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  fVar5 = param_1;
  local_1c = *(float *)((int)param_1 + 0x174);
  local_18 = *(int **)((int)param_1 + 0x17c);
  pfVar7 = (float *)((int)param_1 + 0x180);
  iVar9 = 7;
  local_c = local_1c;
  local_8 = local_18;
  do {
    if (local_1c <= *pfVar7) {
      if (local_c < *pfVar7) {
        local_c = *pfVar7;
      }
    }
    else {
      local_1c = *pfVar7;
    }
    if ((float)local_18 <= pfVar7[2]) {
      if ((float)local_8 < pfVar7[2]) {
        local_8 = (int *)pfVar7[2];
      }
    }
    else {
      local_18 = (int *)pfVar7[2];
    }
    pfVar7 = pfVar7 + 3;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_008c898f(&local_2c,&local_20,&param_1,&local_28,&local_1c,&local_c);
  local_10 = param_1;
  if ((int)param_1 <= local_28) {
    do {
      for (local_14 = local_2c; local_14 <= local_20; local_14 = local_14 + 1) {
        local_8 = (int *)(*(int *)(in_ECX + 0x24) +
                         (*(int *)(in_ECX + 8) * (int)local_10 + local_14) * 0xc);
        puVar4 = (undefined4 *)local_8[1];
        if (puVar4 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)*puVar4;
        }
        if (puVar10 != puVar4) {
          do {
            local_24 = puVar10[3];
            if (*(char *)(local_24 + 0xc) == '\0') {
              *(undefined1 *)(local_24 + 0xc) = 1;
              FUN_008ca213(&local_24);
              local_18 = (int *)FUN_007f13a4(puVar10[2]);
              if (local_18 == (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_48,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_64,"AIKnowledge\\AIInformationGrid.cpp");
                iVar9 = FUN_006018db(2,local_64,0x180,local_48);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40)
                                ,"Invalid information found in AIInformationGrid!");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_64);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_48);
              }
              else if ((param_3 == (undefined4 *)0x0) ||
                      (cVar6 = (**(code **)*param_3)(local_18), cVar6 != '\0')) {
                param_1 = *(float *)(local_24 + 8);
                pfVar7 = (float *)(**(code **)(*local_18 + 0x18))();
                fVar1 = *pfVar7;
                fVar2 = pfVar7[1];
                fVar3 = pfVar7[2];
                if (((fVar1 * *(float *)((int)fVar5 + 0xa0) +
                      fVar2 * *(float *)((int)fVar5 + 0xa4) + fVar3 * *(float *)((int)fVar5 + 0xa8)
                      + *(float *)((int)fVar5 + 0xac) <= param_1) &&
                    (((fVar1 * *(float *)((int)fVar5 + 0xb0) +
                       fVar2 * *(float *)((int)fVar5 + 0xb4) + fVar3 * *(float *)((int)fVar5 + 0xb8)
                       + *(float *)((int)fVar5 + 0xbc) <= param_1 &&
                      (fVar1 * *(float *)((int)fVar5 + 0x60) +
                       fVar2 * *(float *)((int)fVar5 + 100) + fVar3 * *(float *)((int)fVar5 + 0x68)
                       + *(float *)((int)fVar5 + 0x6c) <= param_1)) &&
                     (fVar1 * *(float *)((int)fVar5 + 0x70) +
                      fVar2 * *(float *)((int)fVar5 + 0x74) + fVar3 * *(float *)((int)fVar5 + 0x78)
                      + *(float *)((int)fVar5 + 0x7c) <= param_1)))) &&
                   ((fVar1 * *(float *)((int)fVar5 + 0x80) +
                     fVar2 * *(float *)((int)fVar5 + 0x84) + fVar3 * *(float *)((int)fVar5 + 0x88) +
                     *(float *)((int)fVar5 + 0x8c) <= param_1 &&
                    (fVar1 * *(float *)((int)fVar5 + 0x90) +
                     fVar2 * *(float *)((int)fVar5 + 0x94) + fVar3 * *(float *)((int)fVar5 + 0x98) +
                     *(float *)((int)fVar5 + 0x9c) <= param_1)))) {
                  FUN_0051667b(puVar10 + 2);
                }
              }
            }
            puVar10 = (undefined4 *)*puVar10;
          } while (puVar10 != (undefined4 *)local_8[1]);
        }
      }
      local_10 = (float)((int)local_10 + 1);
    } while ((int)local_10 <= local_28);
  }
  for (piVar8 = *(int **)(in_ECX + 0x38); piVar8 != *(int **)(in_ECX + 0x3c); piVar8 = piVar8 + 1) {
    *(undefined1 *)(*piVar8 + 0xc) = 0;
  }
  FUN_008ca259(0,0);
  return;
}


