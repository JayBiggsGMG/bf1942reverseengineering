/*
 * Program: BF1942_r.exe
 * Function: FUN_005c93ff
 * Entry: 005c93ff
 * Naming: address-based
 */


void FUN_005c93ff(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  FILE *_File;
  void *pvVar9;
  size_t sVar10;
  int iVar11;
  float10 fVar12;
  char *_Mode;
  char *pcVar13;
  char local_22c [336];
  float local_dc;
  float local_d8;
  float fStack_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [32];
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [16];
  int local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [16];
  float *local_6c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined1 local_54;
  undefined2 local_53;
  undefined4 local_51;
  float local_4d;
  float local_49;
  float local_45;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  float *local_10;
  void *local_c;
  uint local_8;
  
  FUN_005760c4(0);
  piVar4 = (int *)(**(code **)(*DAT_00c54450 + 0x14))(param_1);
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_98,"WorldObjTemplBF\\AnimatedBundle.cpp");
    iVar5 = FUN_006018db(2,local_98,0x2ac,local_7c);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "buildSkin, template not found: ");
    std::operator<<(pbVar6,param_1);
  }
  else {
    iVar5 = (**(code **)(*piVar4 + 0xc))();
    if (iVar5 == -0x78f359b0) {
      cVar3 = FUN_00636afc(local_34);
      if (cVar3 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_98,"WorldObjTemplBF\\AnimatedBundle.cpp");
        iVar5 = FUN_006018db(2,local_98,0x2ba,local_7c);
        uVar7 = FUN_00574c54();
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"numVers:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        iVar11 = 0;
        FUN_005760c4(0);
        uVar8 = FUN_00574c54();
        FUN_005af1b6(uVar8);
        thunk_FUN_0042aa27();
        thunk_FUN_0042af41();
        param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
        iVar5 = FUN_00574c54();
        if (iVar5 != 0) {
          do {
            puVar1 = (undefined4 *)(iVar11 + local_30);
            local_a8 = *puVar1;
            local_a4 = (float)puVar1[1];
            local_a0 = (float)puVar1[2];
            FUN_005636d2(&local_a8);
            FUN_005c7a28(local_30 + iVar11);
            param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)((int)param_1 + 1);
            iVar11 = iVar11 + 0xc;
            uVar7 = FUN_00574c54();
          } while (param_1 < uVar7);
        }
        _Mode = "wb";
        pcVar13 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(param_2);
        _File = fopen(pcVar13,_Mode);
        if (_File != (FILE *)0x0) {
          local_9c = 1;
          fwrite(&local_9c,4,1,_File);
          FUN_005c7719(0);
          local_8 = 0;
          iVar5 = FUN_00574c54();
          if (iVar5 != 0) {
            local_24 = 0;
            local_10 = local_6c;
            do {
              local_c = (void *)0x0;
              iVar5 = FUN_005c6acf();
              if (iVar5 != 0) {
                local_20 = 0;
                do {
                  FUN_005e1097(&local_40,*(undefined4 *)(local_20 + *(int *)(local_14 + 0x234)));
                  fVar12 = (float10)thunk_FUN_004ac29e();
                  if (fVar12 < (float10)*(float *)(local_14 + 0x240)) {
                    FUN_005c8360();
                    local_54 = 1;
                    local_60 = *local_10;
                    fStack_5c = local_10[1];
                    fStack_58 = local_10[2];
                    local_51 = 0x3f800000;
                    local_dc = *local_10;
                    local_53 = SUB42(local_c,0);
                    iVar5 = *(int *)(local_14 + 0x234) + (int)local_c * 0x20;
                    local_d8 = local_10[1];
                    fStack_d4 = local_10[2];
                    fVar2 = local_10[1] - local_3c;
                    if (local_d8 <= local_3c - *(float *)(iVar5 + 0x18)) {
                      local_a0 = local_10[2] - local_38;
                      local_4d = (*local_10 - local_40) + *(float *)(iVar5 + 8);
                      local_49 = fVar2 + *(float *)(iVar5 + 0xc);
                      local_45 = local_a0 + *(float *)(iVar5 + 0x10);
                      local_a4 = fVar2;
                    }
                    else {
                      local_ac = local_10[2] - local_38;
                      local_4d = (*local_10 - local_40) - *(float *)(iVar5 + 8);
                      local_49 = fVar2 - *(float *)(iVar5 + 0xc);
                      local_45 = local_ac - *(float *)(iVar5 + 0x10);
                      local_b0 = fVar2;
                    }
                    FUN_005c8e65(&local_60);
                    break;
                  }
                  local_c = (void *)((int)local_c + 1);
                  local_20 = local_20 + 0x20;
                  pvVar9 = (void *)FUN_005c6acf();
                } while (local_c < pvVar9);
              }
              local_8 = local_8 + 1;
              local_24 = local_24 + 0xc;
              local_10 = local_10 + 3;
              uVar7 = FUN_00574c54();
            } while (local_8 < uVar7);
          }
          local_18 = FUN_005c6b21();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_d0,"WorldObjTemplBF\\AnimatedBundle.cpp");
          iVar11 = FUN_006018db(2,local_d0,0x2f7,&local_60);
          iVar5 = local_18;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar11 + 0x40),"nSkinnedVers:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60);
          fwrite(&local_18,4,1,_File);
          local_8 = 0;
          if (0 < local_18) {
            local_c = (void *)(local_88 + 0xd);
            do {
              fwrite((void *)((int)local_c - 0xd),0xc,1,_File);
              fwrite((void *)((int)local_c - 1),1,1,_File);
              fwrite(local_c,0x12,1,_File);
              local_c = (void *)((int)local_c + 0x1f);
              local_8 = local_8 + 1;
            } while ((int)local_8 < local_18);
          }
          local_1c = FUN_005c6acf();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60,"WorldObjTemplBF\\AnimatedBundle.cpp");
          iVar5 = FUN_006018db(2,&local_60,0x302,local_d0);
          uVar7 = local_1c;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"NumB=");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(ushort)uVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
          fwrite(&local_1c,2,1,_File);
          local_10 = (float *)0x0;
          if ((short)local_1c != 0) {
            do {
              sprintf(local_22c,"bone%d",local_10);
              sVar10 = strlen(local_22c);
              local_8 = sVar10 + 1;
              fwrite(&local_8,2,1,_File);
              fwrite(local_22c,local_8 & 0xffff,1,_File);
              local_10 = (float *)((int)local_10 + 1);
            } while ((int)local_10 < (int)(local_1c & 0xffff));
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60,"WorldObjTemplBF\\AnimatedBundle.cpp");
          iVar5 = FUN_006018db(2,&local_60,0x30e,local_d0);
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"SkinFile create ok:");
          std::operator<<(pbVar6,param_2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
          fclose(_File);
          FUN_005c8d60();
        }
        FUN_0052b087();
        FUN_0052b087();
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"WorldObjTemplBF\\AnimatedBundle.cpp");
      iVar5 = FUN_006018db(2,local_98,0x2b6,local_7c);
      pcVar13 = "buildSkin failed";
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"WorldObjTemplBF\\AnimatedBundle.cpp");
      iVar5 = FUN_006018db(2,local_98,0x2b1,local_7c);
      pcVar13 = "buildSkin, not an animatedMesh.";
    }
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar13);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  FUN_0052b087();
  return;
}


