/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9562
 * Entry: 008c9562
 * Naming: address-based
 */


void FUN_008c9562(undefined4 param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  int local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  float *local_10;
  float local_c;
  float local_8;
  
  local_24 = param_2[2] + *param_2;
  local_20 = param_2[2] + param_2[1];
  local_14 = *param_2 - param_2[2];
  local_10 = (float *)(param_2[1] - param_2[2]);
  local_c = local_14;
  local_8 = (float)local_10;
  FUN_008c898f(&local_28,&local_18,&param_2,&local_1c,&local_14,&local_24);
  local_10 = param_2;
  if ((int)param_2 <= local_1c) {
    do {
      for (param_2 = (float *)local_28; (int)param_2 <= local_18;
          param_2 = (float *)((int)param_2 + 1)) {
        iVar3 = *(int *)(in_ECX + 8) * (int)local_10 + (int)param_2;
        FUN_008c8d3d(&local_20,iVar3,param_1);
        fVar1 = local_20;
        if (local_20 == *(float *)(iVar3 * 0xc + 4 + *(int *)(in_ECX + 0x24))) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_60,"removeIt != m_grid[cellId].elements.end()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"AIKnowledge\\AIInformationGrid.cpp");
          iVar2 = FUN_006018db(3,local_44,0x2d8,local_60);
          iVar3 = *(int *)(in_ECX + 4);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"Internal error, remove element. ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        }
        FUN_008c8d70(&local_8,fVar1);
      }
      local_10 = (float *)((int)local_10 + 1);
    } while ((int)local_10 <= local_1c);
  }
  return;
}


