/*
 * Program: BF1942_r.exe
 * Function: FUN_006adc52
 * Entry: 006adc52
 * Naming: address-based
 */


int * FUN_006adc52(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,undefined1 *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  void *pvVar7;
  size_t sVar8;
  int iVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  code *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  char *pcVar14;
  undefined *puVar15;
  char local_1e4 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  char *local_18;
  int local_14;
  int local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c [2];
  
  local_34 = in_ECX;
  FUN_006ad504(0);
  thunk_FUN_0047b131(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  in_ECX[0x11] = -1;
  FUN_00604db6();
  *param_2 = 0;
  piVar6 = param_3;
  if (param_3 == (int *)0x0) {
    cVar2 = FUN_00605358(param_1,2,0,0);
    if (cVar2 != '\0') {
      piVar6 = (int *)FUN_006050aa();
      goto LAB_006add15;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"Engine\\BoneAnimation\\Skeleton.cpp");
    iVar4 = FUN_006018db(2,local_5c,0x5c,local_78);
    pcVar12 = operator<<_exref;
    puVar15 = &DAT_00b0b8a8;
    pbVar13 = param_1;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Skeleton (.SKE) file not found \"");
    pbVar5 = std::operator<<(pbVar5,pbVar13);
  }
  else {
LAB_006add15:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 10),param_1);
    (**(code **)(*piVar6 + 0xc))(&local_10,4);
    if ((local_10 == 1) || (local_10 == 2)) {
      (**(code **)(*piVar6 + 0xc))(local_c,4);
      in_ECX[1] = (int)local_c[0];
      param_1 = local_c[0];
      pvVar7 = (void *)FUN_005689ef();
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar7,0xe8,(int)param_1,FUN_006ad5e3);
      }
      *in_ECX = (int)pvVar7;
      local_14 = 0;
      if (0 < (int)local_c[0]) {
        local_30 = &stack0xfffffe1b;
        local_1c = 0;
        do {
          iVar4 = local_1c;
          (**(code **)(*piVar6 + 0xc))((int)&param_3 + 2,2);
          (**(code **)(*piVar6 + 0xc))(local_1e4,(uint)param_3 >> 0x10);
          sVar8 = strlen(local_1e4);
          for (pcVar14 = local_30 + sVar8; (*pcVar14 == ' ' && (pcVar14 != local_1e4));
              pcVar14 = pcVar14 + -1) {
            *pcVar14 = '\0';
          }
          local_18 = local_1e4;
          cVar2 = local_1e4[0];
          while (cVar2 != '\0') {
            iVar9 = tolower((int)*local_18);
            *local_18 = (char)iVar9;
            local_18 = local_18 + 1;
            cVar2 = *local_18;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_e4,local_1e4);
          pbVar13 = local_e4;
          FUN_006b451b(pbVar13);
          uVar3 = FUN_006b44ca(pbVar13);
          *(undefined2 *)(iVar4 + *in_ECX) = uVar3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
          (**(code **)(*piVar6 + 0xc))((int)&param_1 + 2,2);
          if (param_1._2_2_ == 0xffff) {
            iVar9 = 0;
          }
          else {
            iVar9 = (uint)param_1._2_2_ * 0xe8 + *in_ECX;
          }
          *(int *)(iVar4 + 4 + *in_ECX) = iVar9;
          if (local_10 == 1) {
            (**(code **)(*piVar6 + 0xc))(&local_c8,0x30);
            local_7c = 0x3f800000;
            local_88 = local_bc;
            local_8c = 0;
            local_84 = local_ac;
            local_80 = local_9c;
            local_60 = 0;
            local_98 = local_c0;
            local_44 = 0;
            local_94 = local_b0;
            local_90 = local_a0;
            local_6c = local_c4;
            local_68 = local_b4;
            local_64 = local_a4;
            local_50 = local_c8;
            local_4c = local_b8;
            local_48 = local_a8;
            thunk_FUN_0041a812(&local_50,&local_6c,&local_98,&local_88);
            local_1c = iVar4;
          }
          else {
            local_20 = 0x3f800000;
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            (**(code **)(*piVar6 + 0xc))(&local_2c,4);
            (**(code **)(*piVar6 + 0xc))(&local_28,4);
            (**(code **)(*piVar6 + 0xc))(&local_24,4);
            (**(code **)(*piVar6 + 0xc))(&local_20,4);
            local_40 = 0;
            local_3c = 0;
            local_38 = 0;
            (**(code **)(*piVar6 + 0xc))(&local_40,0xc);
            thunk_FUN_004a0e3a(iVar4 + 8 + *in_ECX);
            puVar1 = (undefined4 *)(iVar4 + 0x38 + *in_ECX);
            *puVar1 = local_40;
            puVar1[1] = local_3c;
            puVar1[2] = local_38;
            in_ECX = local_34;
          }
          local_14 = local_14 + 1;
          local_1c = local_1c + 0xe8;
        } while (local_14 < (int)local_c[0]);
      }
      iVar4 = 0;
      iVar9 = 0;
      if (0 < (int)local_c[0]) {
        do {
          iVar11 = 0;
          for (iVar10 = *(int *)(*in_ECX + iVar4 + 4); iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
            iVar11 = iVar11 + 1;
          }
          iVar9 = iVar9 + 1;
          *(int *)(*in_ECX + iVar4 + 0xcc) = iVar11;
          iVar4 = iVar4 + 0xe8;
        } while (iVar9 < (int)local_c[0]);
      }
      FUN_006ad7da(0,0xffffffff);
      *param_2 = 1;
      goto LAB_006ae068;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"Engine\\BoneAnimation\\Skeleton.cpp");
    iVar4 = FUN_006018db(4,local_5c,0x68,local_78);
    pcVar12 = operator<<_exref;
    puVar15 = &DAT_00af68a0;
    pcVar14 = " wrong file version ";
    pbVar13 = param_1;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Skeleton file ");
    pbVar5 = std::operator<<(pbVar5,pbVar13);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,local_10);
  }
  (*pcVar12)(pbVar5,puVar15);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
LAB_006ae068:
  FUN_00604dbc();
  return in_ECX;
}


