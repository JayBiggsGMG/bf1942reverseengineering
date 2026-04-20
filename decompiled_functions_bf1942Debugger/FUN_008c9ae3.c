/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9ae3
 * Entry: 008c9ae3
 * Naming: address-based
 */


void FUN_008c9ae3(float param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 uVar3;
  int in_ECX;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  float local_40;
  float *local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float local_2c;
  float *local_28;
  float local_24;
  float *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float *local_8;
  
  local_40 = param_2[2] + *param_2;
  local_3c = (float *)(param_2[2] + param_2[1]);
  local_24 = *param_2 - param_2[2];
  local_20 = (float *)(param_2[1] - param_2[2]);
  local_c = local_24;
  local_8 = local_20;
  FUN_008c898f(&local_30,&local_1c,&param_2,&local_18,&local_24,&local_40);
  pfVar5 = param_3;
  local_38 = param_3[2] + *param_3;
  local_34 = param_3[2] + param_3[1];
  local_2c = *param_3 - param_3[2];
  local_28 = (float *)(param_3[1] - param_3[2]);
  local_c = local_2c;
  local_8 = local_28;
  FUN_008c898f(&local_3c,&local_10,&local_20,&local_14,&local_2c,&local_38);
  if ((((local_3c != local_30) || (local_10 != local_1c)) || (local_20 != param_2)) ||
     (local_14 != local_18)) {
    param_3 = param_2;
    pfVar4 = local_30;
    if ((int)param_2 <= local_18) {
      do {
        while (param_2 = pfVar4, (int)param_2 <= local_1c) {
          pfVar4 = (float *)(*(int *)(in_ECX + 8) * (int)param_3 + (int)param_2);
          FUN_008c8d3d(&local_34,pfVar4,param_1);
          if (local_34 == *(float *)((int)pfVar4 * 0xc + 4 + *(int *)(in_ECX + 0x24))) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_78,"removeIt != m_grid[cellId].elements.end()");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"AIKnowledge\\AIInformationGrid.cpp");
            iVar2 = FUN_006018db(3,local_5c,0x275,local_78);
            iVar6 = *(int *)(in_ECX + 4);
            this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"Internal error, update element, remove part. ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar6);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          }
          FUN_008c8d70(&local_8,local_34);
          pfVar4 = (float *)((int)param_2 + 1);
        }
        param_3 = (float *)((int)param_3 + 1);
        pfVar4 = local_30;
      } while ((int)param_3 <= local_18);
    }
    local_2c = param_1;
    local_28 = pfVar5;
    for (pfVar5 = local_20; pfVar4 = local_3c, (int)pfVar5 <= local_14;
        pfVar5 = (float *)((int)pfVar5 + 1)) {
      for (; (int)pfVar4 <= local_10; pfVar4 = (float *)((int)pfVar4 + 1)) {
        puVar1 = *(undefined4 **)
                  (*(int *)(in_ECX + 0x24) +
                   (int)(*(int *)(in_ECX + 8) * (int)pfVar5 + (int)pfVar4) * 0xc + 4);
        uVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          uVar3 = *puVar1;
        }
        FUN_008c92cd(uVar3,&local_2c);
      }
    }
  }
  return;
}


