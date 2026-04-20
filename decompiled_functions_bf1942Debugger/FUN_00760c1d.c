/*
 * Program: BF1942_r.exe
 * Function: FUN_00760c1d
 * Entry: 00760c1d
 * Naming: address-based
 */


void FUN_00760c1d(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 *puVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_188 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_100 [128];
  undefined4 local_80 [22];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  if (*(int **)(param_3 + 4) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = **(int **)(param_3 + 4);
  }
  local_8 = (int *)(**(code **)(**(int **)(iVar2 + 8) + 8))(0xc378);
  puVar3 = (undefined4 *)(**(code **)(*local_8 + 0x70))();
  puVar6 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((int *)local_8[0x14] != (int *)0x0) {
    local_c = (**(code **)(*(int *)local_8[0x14] + 8))(0xc378);
    if (local_c != 0) {
      FUN_006872fd(*(undefined4 *)(local_c + 0x4c));
      param_3 = 0;
      cVar1 = FUN_006b8480(&param_3);
      if (cVar1 != '\0') {
        FUN_0064143f(param_2);
        iVar2 = FUN_00921ea8();
        thunk_FUN_0042d52a((float)iVar2);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_190,3);
        pcVar12 = " ";
        uVar10 = 0x3c23d70a;
        uVar14 = param_3;
        p_Var7 = endl_exref;
        puVar3 = (undefined4 *)FUN_004dd0d2(0x3c23d70a);
        FUN_006b8b0b(*puVar3,puVar3[1],puVar3[2],uVar10);
        std::operator<<(local_188,"ObjectTemplate.setRotation ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
        pbVar4 = std::operator<<(pbVar4,pcVar12);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var7);
        iVar2 = *DAT_00c54414;
        uVar16 = 0;
        uVar15 = 0;
        uVar13 = 0;
        uVar11 = 0;
        uVar9 = 0;
        puVar8 = &DAT_00c5441c;
        uVar10 = std::
                 basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 ::str(local_190);
        (**(code **)(iVar2 + 4))(uVar10,puVar8,uVar9,uVar11,uVar13,uVar15,uVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        (**(code **)(*local_8 + 0x74))(local_80);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_108,3);
        p_Var7 = endl_exref;
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(local_c + 0x4c) + 0x14))();
        pbVar4 = std::operator<<(local_100,"objectAssembler.addModifiedTemplate ");
        pbVar4 = std::operator<<(pbVar4,pbVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var7);
        iVar2 = *DAT_00c54414;
        uVar16 = 0;
        uVar15 = 0;
        uVar13 = 0;
        uVar11 = 0;
        uVar9 = 0;
        puVar8 = &DAT_00c5441c;
        uVar10 = std::
                 basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 ::str(local_108);
        (**(code **)(iVar2 + 4))(uVar10,puVar8,uVar9,uVar11,uVar13,uVar15,uVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_108);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_190);
      }
    }
  }
  return;
}


