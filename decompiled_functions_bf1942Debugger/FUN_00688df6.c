/*
 * Program: BF1942_r.exe
 * Function: FUN_00688df6
 * Entry: 00688df6
 * Naming: address-based
 */


undefined1
FUN_00688df6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char param_2,char param_3,char param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int iVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  
  local_14 = (**(code **)(*DAT_00c285d4 + 0x28))();
  puVar11 = *(undefined4 **)(local_14 + 4);
  local_18 = (undefined4 *)*puVar11;
  while (local_18 != puVar11) {
    piVar12 = (int *)local_18[4];
    local_20 = piVar12;
    local_c = local_18;
    thunk_FUN_0042936f();
    if (local_c != puVar11) {
      do {
        piVar1 = (int *)local_c[4];
        local_1c = piVar1;
        if ((piVar12 != piVar1) && (piVar12[0x13] == piVar1[0x13])) {
          local_10 = (int *)(**(code **)(*piVar1 + 0x3c))();
          iVar7 = (**(code **)(*piVar12 + 0x3c))();
          fVar2 = *(float *)(iVar7 + 0x30) - (float)local_10[0xc];
          fVar4 = *(float *)(iVar7 + 0x34) - (float)local_10[0xd];
          fVar3 = *(float *)(iVar7 + 0x38) - (float)local_10[0xe];
          if (fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 < 0.09) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_7c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_44,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
            local_10 = (int *)piVar12[0x13];
            (**(code **)(*piVar1 + 0x3c))();
            (**(code **)(*piVar12 + 0x3c))();
            local_24 = FUN_006018db(1,local_44,0x5ac,local_7c);
            pcVar13 = " Pos2:";
            pcVar14 = " Pos1:";
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_10 + 0x14))();
            pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (local_24 + 0x40),"remove duplicate:");
            pbVar9 = std::operator<<(pbVar9,pbVar6);
            std::operator<<(pbVar9,pcVar14);
            pbVar9 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
            std::operator<<(pbVar9,pcVar13);
            thunk_FUN_0043ce59();
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
            (**(code **)(*local_1c + 0x14))();
            piVar12 = local_20;
          }
        }
        thunk_FUN_0042936f();
      } while (local_c != *(undefined4 **)(local_14 + 4));
    }
    thunk_FUN_0042936f();
    puVar11 = *(undefined4 **)(local_14 + 4);
  }
  (**(code **)(*DAT_00c285d4 + 0x60))();
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c06104 + 0x7c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,pbVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_60,param_1);
  FUN_006b4568();
  FUN_006b5795();
  FUN_00604db6();
  cVar5 = FUN_00605358(local_60,0,2,0);
  if (cVar5 == '\0') {
    uVar10 = 0;
  }
  else {
    iVar7 = (**(code **)(*DAT_00c285d4 + 0x2c))();
    piVar12 = *(int **)(iVar7 + 4);
    piVar1 = (int *)*piVar12;
    while (piVar1 != piVar12) {
      piVar12 = (int *)piVar1[4];
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)piVar12[0x13] + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,pbVar6);
      if (((((*(byte *)((int)piVar12 + 6) & 4) != 0) && (cVar5 = FUN_00686b87(), cVar5 == param_2))
          && (cVar5 = FUN_00686bbc(), cVar5 == param_3)) &&
         (((cVar5 = FUN_00686b9f(), cVar5 == param_4 &&
           ((iVar8 = thunk_FUN_00420276(), iVar8 == 0 || (*(int *)(iVar8 + 0x50) == 0)))) &&
          (iVar8 = (**(code **)(*piVar12 + 8))(0xc367), iVar8 == 0)))) {
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_fc,2);
        pcVar14 = " ***\nrem\n";
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar12 + 0x2c))();
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                 "rem\nrem *** ");
        pbVar9 = std::operator<<(pbVar9,pbVar6);
        std::operator<<(pbVar9,pcVar14);
        FUN_0060506e(local_fc);
        FUN_006050aa();
        FUN_00686c30();
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_fc);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      thunk_FUN_0042936f();
      piVar12 = *(int **)(iVar7 + 4);
    }
    iVar7 = (**(code **)(*DAT_00c285d4 + 0x28))();
    piVar12 = *(int **)(iVar7 + 4);
    piVar1 = (int *)*piVar12;
    while (piVar1 != piVar12) {
      piVar12 = (int *)piVar1[4];
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)piVar12[0x13] + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,pbVar6);
      if (((((*(byte *)((int)piVar12 + 6) & 4) != 0) && (cVar5 = FUN_00686b87(), cVar5 == param_2))
          && ((cVar5 = FUN_00686bbc(), cVar5 == param_3 &&
              (cVar5 = FUN_00686b9f(), cVar5 == param_4)))) &&
         ((((iVar8 = thunk_FUN_00420276(), iVar8 == 0 || (*(int *)(iVar8 + 0x50) == 0)) &&
           (iVar8 = (**(code **)(*piVar12 + 8))(0xc367), iVar8 == 0)) &&
          ((*(char *)(local_28 + 1) != '\0' ||
           (iVar8 = (**(code **)(*piVar12 + 8))(0xc4c5), iVar8 == 0)))))) {
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_fc,2);
        pcVar14 = " ***\nrem\n";
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar12 + 0x2c))();
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                                 "rem\nrem *** ");
        pbVar9 = std::operator<<(pbVar9,pbVar6);
        std::operator<<(pbVar9,pcVar14);
        FUN_0060506e(local_fc);
        FUN_006050aa();
        FUN_00686c30();
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_fc);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      thunk_FUN_0042936f();
      piVar12 = *(int **)(iVar7 + 4);
    }
    uVar10 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  return uVar10;
}


