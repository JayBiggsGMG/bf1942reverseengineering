/*
 * Program: BF1942_r.exe
 * Function: FUN_0079fc0c
 * Entry: 0079fc0c
 * Naming: address-based
 */


void FUN_0079fc0c(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [20];
  undefined4 uStack_204;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [20];
  undefined4 uStack_1e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [20];
  undefined4 uStack_1cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [12];
  undefined4 uStack_1b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1b0;
  char *pcStack_1ac;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_160 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  int local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  char local_6;
  char local_5;
  
  iVar5 = 0;
  local_5 = '\0';
  local_c = 0;
  pcStack_1ac = (char *)0x79fc33;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x48),"");
  pcStack_1ac = (char *)0x79fc3d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100),"");
  pcStack_1ac = (char *)0x79fc4a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x80),"");
  pcStack_1ac = (char *)0x79fc57;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9c),"");
  local_6 = '\0';
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  if (param_4 < (int)param_2) {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_4 * 0x3c + 0x1c + param_3);
    param_3 = (int)param_2 - param_4;
    do {
      param_4 = *(int *)(pbVar3 + 0x1c);
      pcStack_1ac = (char *)0x79fcc1;
      param_2 = pbVar3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,pbVar3 + -0x1c);
      pcStack_1ac = (char *)0x79fccb;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pbVar3);
      iVar6 = param_4;
      pcStack_1ac = (char *)param_4;
      pbStack_1b0 = local_b8;
      pbStack_1b4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x79fcdc;
      FUN_00799856();
      pcStack_1ac = (char *)iVar6;
      pbStack_1b0 = local_9c;
      pbStack_1b4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x79fcea;
      FUN_00799856();
      iVar6 = iVar6 + 1;
      pbStack_1b0 = local_80;
      pbStack_1b4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x79fcf9;
      pcStack_1ac = (char *)iVar6;
      FUN_00799856();
      pbStack_1b0 = local_64;
      pbStack_1b4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x79fd07;
      pcStack_1ac = (char *)iVar6;
      FUN_00799856();
      pcStack_1ac = (char *)0x79fd16;
      iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_b8,"MWheelUp");
      if (iVar6 == 0) {
        pcStack_1ac = (char *)0x79fd27;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x48),local_28);
        local_5 = '\0';
        iVar6 = iVar5 + 1;
        if (iVar6 == 2) {
          local_c = 1;
        }
        else if (iVar6 == 1) {
          pcVar7 = "MWheelDown";
LAB_0079fd70:
          local_5 = '\0';
          pcStack_1ac = (char *)0x79fd79;
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_80,pcVar7);
          iVar6 = iVar5 + 1;
          if (iVar2 != 0) {
            iVar6 = 3;
          }
        }
      }
      else {
        pcStack_1ac = (char *)0x79fd54;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_b8,"MWheelDown");
        iVar6 = iVar5;
        if (iVar2 == 0) {
          pcStack_1ac = (char *)0x79fd65;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 100),local_28);
          local_5 = '\0';
          iVar6 = iVar5 + 1;
          if (iVar6 == 1) {
            pcVar7 = "MWheelUp";
            goto LAB_0079fd70;
          }
        }
      }
      pcStack_1ac = (char *)0x79fd8a;
      iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_9c,"MWheelUp");
      if (iVar5 == 0) {
        pcStack_1ac = (char *)0x79fd9e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x80),local_28);
        iVar5 = iVar6 + 1;
        local_5 = '\x01';
        if (iVar5 == 2) {
          local_c = 1;
        }
        else if (iVar5 == 1) {
          pcVar7 = "MWheelDown";
LAB_0079fdea:
          local_5 = '\x01';
          pcStack_1ac = (char *)0x79fdf3;
          iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_64,pcVar7);
          iVar5 = iVar6 + 1;
          if (iVar2 != 0) {
            iVar5 = 3;
          }
        }
      }
      else {
        pcStack_1ac = (char *)0x79fdcb;
        iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_9c,"MWheelDown");
        iVar5 = iVar6;
        if (iVar2 == 0) {
          pcStack_1ac = (char *)0x79fddf;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x9c),local_28);
          iVar5 = iVar6 + 1;
          local_5 = '\x01';
          if (iVar5 == 1) {
            pcVar7 = "MWheelUp";
            goto LAB_0079fdea;
          }
        }
      }
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_48);
      if (bVar1) {
        pcStack_1ac = (char *)0x79fe15;
        iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_80,"MWheelUp");
        if (iVar6 == 0) {
          pcStack_1ac = (char *)0x79fe26;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x48),local_28);
          local_5 = '\0';
LAB_0079fe2b:
          iVar5 = iVar5 + 1;
          if (iVar5 == 2) {
            local_c = 1;
          }
        }
        else {
          pcStack_1ac = (char *)0x79fe47;
          iVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_80,"MWheelDown");
          if (iVar6 == 0) {
            pcStack_1ac = (char *)0x79fe58;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 100),local_28);
            iVar5 = iVar5 + 1;
            local_5 = '\0';
          }
          else {
            pcStack_1ac = (char *)0x79fe69;
            iVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_64,"MWheelUp");
            if (iVar6 == 0) {
              pcStack_1ac = (char *)0x79fe7d;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x80),local_28);
              local_5 = '\x01';
              goto LAB_0079fe2b;
            }
            pcStack_1ac = (char *)0x79fe92;
            iVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_64,"MWheelDown");
            if (iVar6 == 0) {
              pcStack_1ac = (char *)0x79fea6;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(in_ECX + 0x9c),local_28);
              iVar5 = iVar5 + 1;
              local_5 = '\x01';
            }
          }
        }
      }
      if (iVar5 == 1) {
        if (local_5 == '\0') {
          if (*(int *)((param_4 + 0xbb) * 0x1c + in_ECX) != 0) {
            local_2c = param_4;
            local_6 = '\x01';
            pcStack_1ac = (char *)0x79fee3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_d4,local_28);
            pcStack_1ac = (char *)0x79fef3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_f0,local_48);
            pcStack_1ac = (char *)0x79ff03;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_10c,local_9c);
            pcStack_1ac = (char *)0x79ff13;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_128,local_64);
          }
        }
        else {
          uStack_1cc = 0x79ff29;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,local_80);
          uStack_1e8 = 0x79ff38;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e0,local_b8);
          uStack_204 = 0x79ff47;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1fc,local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_218,local_28);
          uVar4 = extraout_ECX;
          iVar6 = param_4;
LAB_007a0280:
          FUN_0077622d(&param_1);
          FUN_0079b839(uVar4,iVar6);
        }
      }
      else if (iVar5 == 2) {
        if (local_5 == '\0') {
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x48);
          bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty(pbVar3);
          if (!bVar1) {
            bVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 100));
            if (!bVar1) {
              bVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      empty(local_48);
              if (bVar1) {
                pcStack_1ac = (char *)0x79ffe2;
                pcStack_1ac = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar3);
                pbStack_1b4 = local_17c;
                pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0xb91460;
                uStack_1b8 = 0x79fff4;
                FUN_00601cbf();
                pcStack_1ac = (char *)0x7a0000;
                FUN_00605306();
                pbVar3 = local_17c;
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 100));
                pcStack_1ac = (char *)0x79ffb1;
                pcStack_1ac = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar3);
                pbStack_1b4 = local_144;
                pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0xb9149c;
                uStack_1b8 = 0x79ffc3;
                FUN_00601cbf();
                pcStack_1ac = (char *)0x79ffcf;
                FUN_00605306();
                pbVar3 = local_144;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
            }
          }
          iVar5 = param_4;
          if (*(int *)((param_4 + 0xbb) * 0x1c + in_ECX) != 0) {
            uStack_1cc = 0x7a0033;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1c4,local_64);
            uStack_1e8 = 0x7a0042;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e0,local_9c);
            uStack_204 = 0x7a0051;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1fc,local_48);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_218,local_28);
            uVar4 = extraout_ECX_00;
            FUN_0077622d(&param_1);
            FUN_0079b839(uVar4,iVar5);
          }
        }
        else {
          uStack_1cc = 0x7a008a;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,local_80);
          uStack_1e8 = 0x7a0099;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e0,local_b8);
          uStack_204 = 0x7a00a8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1fc,local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_218,local_28);
          uVar4 = extraout_ECX_01;
          iVar5 = param_4;
          FUN_0077622d(&param_1);
          FUN_0079b839(uVar4,iVar5);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x80);
          bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty(pbVar3);
          if (!bVar1) {
            bVar1 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x9c));
            if (!bVar1) {
              bVar1 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      empty(local_48);
              if (bVar1) {
                pcStack_1ac = (char *)0x7a0144;
                pcStack_1ac = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar3);
                pbStack_1b4 = local_198;
                pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0xb913e4;
                uStack_1b8 = 0x7a0156;
                FUN_00601cbf();
                pcStack_1ac = (char *)0x7a0162;
                FUN_00605306();
                pbVar3 = local_198;
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x9c));
                pcStack_1ac = (char *)0x7a0113;
                pcStack_1ac = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar3);
                pbStack_1b4 = local_160;
                pbStack_1b0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0xb91420;
                uStack_1b8 = 0x7a0125;
                FUN_00601cbf();
                pcStack_1ac = (char *)0x7a0131;
                FUN_00605306();
                pbVar3 = local_160;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
            }
          }
        }
        if (local_6 != '\0') {
          uStack_1cc = 0x7a0188;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,local_128);
          uStack_1e8 = 0x7a019a;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e0,local_10c);
          uStack_204 = 0x7a01ac;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1fc,local_f0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_218,local_d4);
          uVar4 = extraout_ECX_02;
          iVar5 = local_2c;
          FUN_0077622d(&param_1);
          FUN_0079b839(uVar4,iVar5);
        }
        local_6 = '\0';
        iVar5 = 3;
      }
      else {
        uStack_1cc = 0x7a01ee;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1c4,local_80);
        uStack_1e8 = 0x7a01fd;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1e0,local_b8);
        uStack_204 = 0x7a020c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1fc,local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_218,local_28);
        iVar6 = param_4;
        uVar4 = extraout_ECX_03;
        iVar2 = param_4;
        FUN_0077622d(&param_1);
        FUN_0079b839(uVar4,iVar2);
        if (*(int *)((iVar6 + 0xbb) * 0x1c + in_ECX) != 0) {
          uStack_1cc = 0x7a0252;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,local_64);
          uStack_1e8 = 0x7a0261;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e0,local_9c);
          uStack_204 = 0x7a0270;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1fc,local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_218,local_28);
          uVar4 = extraout_ECX_04;
          goto LAB_007a0280;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      pbVar3 = param_2 + 0x3c;
      param_3 = param_3 + -1;
      param_2 = pbVar3;
    } while (param_3 != 0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  FUN_00604dbc();
  return;
}


