/*
 * Program: BF1942_r.exe
 * Function: FUN_004ee016
 * Entry: 004ee016
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee016(char *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *in_ECX;
  float10 fVar6;
  char *pcStack00000008;
  char *pcVar7;
  float fVar8;
  char *pcVar9;
  float fVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  float fVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  char *pcVar24;
  char *pcVar25;
  float *pfVar26;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  float local_4c;
  float local_48;
  float local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_2c [28];
  float local_10;
  int local_c;
  char local_5;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943();
  }
  fVar6 = (float10)FUN_00602944();
  local_10 = (float)(fVar6 - (float10)(float)in_ECX[9]);
  local_4c = (float)fVar6;
  in_ECX[9] = (int)(float)fVar6;
  if (in_ECX[0x16] == 1) {
    (**(code **)(*DAT_00c285dc + 0x20))();
    iVar4 = thunk_FUN_004204e0();
    if (iVar4 != 0) {
      thunk_FUN_00420320();
    }
  }
  if (in_ECX[0x5e] == 0) {
    if ((char)in_ECX[0x92] != '\0') {
      FUN_004e5d5d();
    }
    piVar1 = (int *)in_ECX[0xc];
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      FUN_004dea60();
      thunk_FUN_00428bbf();
      piVar1 = (int *)in_ECX[0xc];
    }
  }
  else {
    local_5 = thunk_FUN_00471900();
    while (DAT_00c25890 != 0) {
      if (DAT_00c2588c == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *DAT_00c2588c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar4 + 8));
      FUN_004e9c83();
      if (local_5 == '\0') {
        thunk_FUN_00496f2d();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)&stack0xfffffea8,local_2c);
        FUN_0077f89e();
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_2c);
      }
      else {
        (**(code **)(*DAT_00c54414 + 0xc))();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_48);
    }
    FUN_0052044e();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    FUN_004ed5f9();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534();
    }
    if ((char)in_ECX[0x73] != '\0') {
      if (10 < (int)param_1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c,"BFMultiPlayer\\GameClient.cpp");
        iVar4 = FUN_006018db();
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Big tick ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(int)param_1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_48);
        local_c = *(int *)in_ECX[0xc];
        param_1 = (char *)0x1;
        if ((int *)local_c != (int *)in_ECX[0xc]) {
          do {
            FUN_004dea60();
            thunk_FUN_00428bbf();
          } while (local_c != in_ECX[0xc]);
        }
      }
      if (in_ECX[0x5c] != 0) {
        iVar4 = FUN_004d4512();
        if (iVar4 < 0x2e) {
          cVar3 = FUN_0051cdbe();
          if (cVar3 == '\0') {
            FUN_0077eab6();
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_2c,"CHAT_FLOOD_ERROR");
            FUN_0060237b();
            FUN_0077ea60();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_2c);
          }
          *(undefined1 *)((int)in_ECX + 0x269) = 0;
        }
        else {
          if ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') &&
             ((char)in_ECX[0x92] == '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_2c,"GAME_MESSAGE_CONNECTION_PROBLEM");
            FUN_0060237b();
            FUN_0077ea60();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_2c);
          }
          *(undefined1 *)((int)in_ECX + 0x269) = 1;
        }
        iVar4 = FUN_004d4512();
        if (0x1c2 < iVar4) {
          (**(code **)(in_ECX[0x51] + 0x24))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_2c,"DISCONNECTED_FROM_SERVER");
          FUN_0060237b(&stack0xfffffea8,local_2c);
          FUN_0077f973();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_2c,"GAME_MESSAGE_DISCONNECTED");
          FUN_0060237b(&stack0xfffffeac);
          FUN_0077ea60();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_2c);
          return;
        }
      }
      if (0 < (int)param_1) {
        do {
          (**(code **)(*in_ECX + 0x13c))();
          param_1 = (char *)((int)param_1 + -1);
        } while (param_1 != (char *)0x0);
      }
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943();
    }
    FUN_004e6c76();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534();
    }
    FUN_004e6e83();
    _DAT_00c25730 = _DAT_00c25730 - local_10;
    if (_DAT_00c25730 < 0.0 != (_DAT_00c25730 == 0.0)) {
      if ((int *)in_ECX[0x5e] != (int *)0x0) {
        iVar4 = in_ECX[0x5c];
        param_1 = (char *)0x0;
        pcStack00000008 = (char *)0x0;
        if (iVar4 != 0) {
          param_1 = *(char **)(*(int *)(iVar4 + 0x180) + 8);
          pcStack00000008 = *(char **)(iVar4 + 200);
        }
        pfVar26 = &local_48;
        (**(code **)(*(int *)in_ECX[0x5e] + 0x68))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c,"BFMultiPlayer\\GameClient.cpp");
        local_c = FUN_006018db();
        pcVar25 = " nl/s ";
        pcVar24 = " l/s ";
        pcVar23 = " actionBufferSz ";
        pcVar22 = " p/s ";
        pcVar20 = " p/s R: ";
        pcVar18 = " kB/s S:";
        fVar10 = local_44 * 0.001;
        pcVar16 = " kB/s R: ";
        fVar14 = local_48 * 0.001;
        pcVar12 = " ms S:";
        pcVar9 = " L:";
        pcVar11 = pcStack00000008;
        pcVar15 = local_40;
        pcVar13 = local_3c;
        pcVar17 = param_1;
        pcVar19 = local_34;
        pcVar21 = local_38;
        local_10 = (float)(**(code **)(in_ECX[0x51] + 0x1c))();
        fVar8 = (float)(int)local_10;
        if ((int)local_10 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar8 = fVar8 * 0.001;
        pcVar7 = " T:";
        iVar4 = 0;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_c + 0x40),"C:");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar7);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar8);
        pbVar5 = std::operator<<(pbVar5,pcVar9);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(uint)pcVar11);
        pbVar5 = std::operator<<(pbVar5,pcVar12);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar14);
        pbVar5 = std::operator<<(pbVar5,pcVar16);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
        pbVar5 = std::operator<<(pbVar5,pcVar18);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar15);
        pbVar5 = std::operator<<(pbVar5,pcVar20);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar13);
        pbVar5 = std::operator<<(pbVar5,pcVar22);
        pbVar5 = std::operator<<(pbVar5,pcVar23);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(int)pcVar17);
        pbVar5 = std::operator<<(pbVar5,pcVar24);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar19);
        pbVar5 = std::operator<<(pbVar5,pcVar25);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(float)pcVar21);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"BFMultiPlayer\\GameClient.cpp");
        local_c = FUN_006018db();
        pcVar18 = " nl/s ";
        pcVar16 = " l/s ";
        pcVar12 = " actionBufferSz ";
        pcVar9 = " p/s ";
        pcVar21 = " p/s R: ";
        pcVar19 = " kB/s S:";
        pcVar11 = (char *)(local_44 * 0.001);
        pcVar17 = " kB/s R: ";
        pcVar15 = (char *)(local_48 * 0.001);
        pcVar13 = " ms S:";
        iVar4 = (**(code **)(in_ECX[0x51] + 0x1c))(&DAT_00b36938);
        fVar10 = (float)iVar4;
        if (iVar4 < 0) {
          fVar10 = fVar10 + 4.2949673e+09;
        }
        fVar10 = fVar10 * 0.001;
        pcVar20 = " T:";
        iVar4 = 0;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_c + 0x40),"C:");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar20);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
        pbVar5 = std::operator<<(pbVar5,pcStack00000008);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(uint)pcVar13);
        pbVar5 = std::operator<<(pbVar5,pcVar15);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar17);
        pbVar5 = std::operator<<(pbVar5,pcVar11);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar19);
        pbVar5 = std::operator<<(pbVar5,local_40);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar21);
        pbVar5 = std::operator<<(pbVar5,local_3c);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar9);
        pbVar5 = std::operator<<(pbVar5,pcVar12);
        pbVar5 = std::operator<<(pbVar5,param_1);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(int)pcVar16);
        pbVar5 = std::operator<<(pbVar5,local_34);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(float)pcVar18);
        pbVar5 = std::operator<<(pbVar5,local_38);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(float)pfVar26);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_2c);
      }
      _DAT_00c25730 = 10.0;
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534();
    }
    piVar1 = (int *)in_ECX[0xc];
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      FUN_004dea60();
      thunk_FUN_00428bbf();
      piVar1 = (int *)in_ECX[0xc];
    }
    in_ECX[9] = (int)local_4c;
  }
  return;
}


