/*
 * Program: BF1942_r.exe
 * Function: FUN_007620f6
 * Entry: 007620f6
 * Naming: address-based
 */


void FUN_007620f6(float *param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  undefined *puVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_188 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_100 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  undefined4 *local_8;
  
  puVar5 = *(undefined4 **)(param_3 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)*puVar5;
  }
  local_1c = in_ECX;
  if (local_8 != puVar5) {
    do {
      iVar1 = local_1c;
      piVar3 = (int *)(**(code **)(*(int *)local_8[2] + 8))(0xc378);
      if (piVar3 == (int *)0x0) {
        return;
      }
      if ((int *)piVar3[0x14] == (int *)0x0) {
        return;
      }
      local_20 = (**(code **)(*(int *)piVar3[0x14] + 8))(0xc378);
      if (local_20 == 0) {
        return;
      }
      FUN_006872fd(*(undefined4 *)(local_20 + 0x4c));
      local_c = 0;
      cVar2 = FUN_006b8480(&local_c);
      if (cVar2 == '\0') {
        return;
      }
      if (0.0 <= param_2) {
        if (param_2 <= 0.0) {
          param_2 = 0.0;
        }
        else {
          param_2 = -*(float *)(*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x6c) * 4);
        }
      }
      else {
        param_2 = *(float *)(*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x6c) * 4);
      }
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x68))();
      local_18 = param_2 * *param_1 + *pfVar4;
      local_14 = pfVar4[1] + param_2 * param_1[1];
      local_10 = pfVar4[2] + param_2 * param_1[2];
      (**(code **)(*piVar3 + 0x6c))(&local_18);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_190,3);
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x68))();
      pcVar13 = " ";
      uVar15 = local_c;
      p_Var10 = endl_exref;
      FUN_006b8b0b(*puVar5,puVar5[1],puVar5[2],0x3c23d70a);
      std::operator<<(local_188,"ObjectTemplate.setPosition ");
      pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      pbVar6 = std::operator<<(pbVar6,pcVar13);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar15);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      iVar1 = *DAT_00c54414;
      uVar17 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar12 = 0;
      uVar11 = 0;
      pbVar8 = local_3c;
      uVar7 = std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_190);
      (**(code **)(iVar1 + 4))(uVar7,pbVar8,uVar11,uVar12,uVar14,uVar16,uVar17);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_108,3);
      p_Var10 = endl_exref;
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(local_20 + 0x4c) + 0x14))();
      pbVar6 = std::operator<<(local_100,"objectAssembler.addModifiedTemplate ");
      pbVar6 = std::operator<<(pbVar6,pbVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var10);
      iVar1 = *DAT_00c54414;
      uVar17 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar12 = 0;
      uVar11 = 0;
      puVar9 = &DAT_00c5441c;
      uVar7 = std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(local_108);
      (**(code **)(iVar1 + 4))(uVar7,puVar9,uVar11,uVar12,uVar14,uVar16,uVar17);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_108);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_190);
      local_8 = (undefined4 *)*local_8;
    } while (local_8 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


