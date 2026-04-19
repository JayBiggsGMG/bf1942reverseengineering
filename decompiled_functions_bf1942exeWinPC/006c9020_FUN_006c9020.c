// Function: FUN_006c9020
// Address: 006c9020


void __thiscall FUN_006c9020(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_220 [20];
  undefined4 uStack_20c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_204 [20];
  undefined4 uStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e8 [20];
  undefined4 uStack_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1cc [12];
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1b8;
  char *pcStack_1b4;
  char *pcVar11;
  int local_190;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_18c [28];
  int local_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar8 = 0;
  bVar1 = false;
  pcStack_1b4 = (char *)0x6c9045;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x48),"");
  pcStack_1b4 = (char *)0x6c9053;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100),"");
  pcStack_1b4 = (char *)0x6c9064;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x80),"");
  pcStack_1b4 = (char *)0x6c9075;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x9c),"");
  bVar2 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  if (param_5 < param_3) {
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_5 * 0x3c + 0x1c + param_4);
    local_190 = param_3 - param_5;
    do {
      iVar10 = *(int *)(pbVar7 + 0x1c);
      pcStack_1b4 = (char *)0x6c90f5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_18c,pbVar7 + -0x1c);
      pcStack_1b4 = (char *)0x6c9100;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c,pbVar7)
      ;
      pbStack_1b8 = local_fc;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c9112;
      pcStack_1b4 = (char *)iVar10;
      FUN_006c1f00();
      pbStack_1b8 = local_118;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c9124;
      pcStack_1b4 = (char *)iVar10;
      FUN_006c1f00();
      pbStack_1b8 = local_150;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c9136;
      pcStack_1b4 = (char *)(iVar10 + 1);
      FUN_006c1f00();
      pbStack_1b8 = local_134;
      pbStack_1bc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6c9148;
      pcStack_1b4 = (char *)(iVar10 + 1);
      FUN_006c1f00();
      pcStack_1b4 = (char *)0x6c915a;
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_fc,"MWheelUp");
      if (iVar4 == 0) {
        pcStack_1b4 = (char *)0x6c916c;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x48),local_18c);
        iVar4 = iVar8 + 1;
        bVar1 = false;
        if ((iVar4 != 2) && (iVar4 == 1)) {
          pcVar11 = "MWheelDown";
LAB_006c91c1:
          bVar1 = false;
          pcStack_1b4 = (char *)0x6c91cb;
          iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_150,pcVar11);
          iVar4 = iVar8 + 1;
          if (iVar5 != 0) {
            iVar4 = 3;
          }
        }
      }
      else {
        pcStack_1b4 = (char *)0x6c919f;
        iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_fc,"MWheelDown");
        iVar4 = iVar8;
        if (iVar5 == 0) {
          pcStack_1b4 = (char *)0x6c91b1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 100),local_18c);
          iVar4 = iVar8 + 1;
          bVar1 = false;
          if (iVar4 == 1) {
            pcVar11 = "MWheelUp";
            goto LAB_006c91c1;
          }
        }
      }
      pcStack_1b4 = (char *)0x6c91e6;
      iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_118,"MWheelUp");
      if (iVar8 == 0) {
        pcStack_1b4 = (char *)0x6c91fb;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x80),local_18c);
        iVar8 = iVar4 + 1;
        bVar1 = true;
        if ((iVar8 != 2) && (iVar8 == 1)) {
          pcVar11 = "MWheelDown";
LAB_006c9253:
          bVar1 = true;
          pcStack_1b4 = (char *)0x6c925d;
          iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_134,pcVar11);
          iVar8 = iVar4 + 1;
          if (iVar5 != 0) {
            iVar8 = 3;
          }
        }
      }
      else {
        pcStack_1b4 = (char *)0x6c922e;
        iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_118,"MWheelDown");
        iVar8 = iVar4;
        if (iVar5 == 0) {
          pcStack_1b4 = (char *)0x6c9243;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x9c),local_18c);
          iVar8 = iVar4 + 1;
          bVar1 = true;
          if (iVar8 == 1) {
            pcVar11 = "MWheelUp";
            goto LAB_006c9253;
          }
        }
      }
      bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_16c);
      if (!bVar3) goto LAB_006c9435;
      pcStack_1b4 = (char *)0x6c9287;
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_150,"MWheelUp");
      if (iVar4 == 0) {
        pcStack_1b4 = (char *)0x6c9299;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x48),local_18c);
        iVar8 = iVar8 + 1;
        bVar1 = false;
        if (iVar8 != 2) goto LAB_006c9435;
LAB_006c9511:
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x48);
        bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(pbVar6);
        if (!bVar3) {
          bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 100));
          if (!bVar3) {
            bVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    empty(local_16c);
            if (bVar3) {
              pcStack_1b4 = (char *)0x6c958f;
              pcStack_1b4 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(pbVar6);
              pbStack_1bc = local_38;
              pbStack_1b8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x922724;
              uStack_1c0 = 0x6c95a2;
              FUN_00580eb0();
              pcStack_1b4 = (char *)0x6c95b2;
              FUN_005839f0();
              pbVar6 = local_38;
            }
            else {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 100));
              pcStack_1b4 = (char *)0x6c9556;
              pcStack_1b4 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(pbVar6);
              pbStack_1bc = local_70;
              pbStack_1b8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x922760;
              uStack_1c0 = 0x6c9569;
              FUN_00580eb0();
              pcStack_1b4 = (char *)0x6c9579;
              FUN_005839f0();
              pbVar6 = local_70;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
          }
        }
        if (*(int *)((iVar10 + 0xbb) * 0x1c + param_1) != 0) {
          uStack_1d4 = 0x6c95e7;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1cc,local_134);
          uStack_1f0 = 0x6c95fa;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e8,local_118);
          uStack_20c = 0x6c960d;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_204,local_16c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_220,local_18c);
          puVar9 = param_2;
          if (param_2 != (undefined4 *)0x0) {
            (**(code **)*param_2)(param_2,iVar10);
          }
          FUN_006c4c90(puVar9,iVar10);
        }
LAB_006c9682:
        if (bVar2) {
          uStack_1d4 = 0x6c969f;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1cc,local_c4);
          uStack_1f0 = 0x6c96b2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e8,local_a8);
          uStack_20c = 0x6c96c5;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_204,local_e0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_220,local_8c);
          puVar9 = param_2;
          iVar8 = local_170;
          if (param_2 != (undefined4 *)0x0) {
            (**(code **)*param_2)(param_2,local_170);
          }
          FUN_006c4c90(puVar9,iVar8);
        }
        bVar2 = false;
        iVar8 = 3;
      }
      else {
        pcStack_1b4 = (char *)0x6c92c4;
        iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare(local_150,"MWheelDown");
        if (iVar4 != 0) {
          pcStack_1b4 = (char *)0x6c92ef;
          iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::compare(local_134,"MWheelUp");
          if (iVar4 != 0) {
            pcStack_1b4 = (char *)0x6c941a;
            iVar4 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    compare(local_134,"MWheelDown");
            if (iVar4 == 0) {
              pcStack_1b4 = (char *)0x6c942f;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(param_1 + 0x9c),local_18c);
              bVar1 = true;
              goto LAB_006c9434;
            }
            goto LAB_006c9435;
          }
          pcStack_1b4 = (char *)0x6c9308;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_1 + 0x80),local_18c);
          iVar8 = iVar8 + 1;
          bVar1 = true;
          if (iVar8 != 2) goto LAB_006c9435;
LAB_006c931f:
          uStack_1d4 = 0x6c9331;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1cc,local_150);
          uStack_1f0 = 0x6c9344;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e8,local_fc);
          uStack_20c = 0x6c9357;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_204,local_16c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_220,local_18c);
          puVar9 = param_2;
          if (param_2 != (undefined4 *)0x0) {
            (**(code **)*param_2)(param_2,iVar10);
          }
          FUN_006c4c90(puVar9,iVar10);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x80);
          bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::empty(pbVar6);
          if (!bVar3) {
            bVar3 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    empty((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 0x9c));
            if (!bVar3) {
              bVar3 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      empty(local_16c);
              if (bVar3) {
                pcStack_1b4 = (char *)0x6c9652;
                pcStack_1b4 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar6);
                pbStack_1bc = abStack_1c;
                pbStack_1b8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x9226e8;
                uStack_1c0 = 0x6c9665;
                FUN_00580eb0();
                pcStack_1b4 = (char *)0x6c9675;
                FUN_005839f0();
                pbVar6 = abStack_1c;
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x9c));
                pcStack_1b4 = (char *)0x6c93dc;
                pcStack_1b4 = std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::c_str(pbVar6);
                pbStack_1bc = abStack_54;
                pbStack_1b8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)0x92279c;
                uStack_1c0 = 0x6c93ef;
                FUN_00580eb0();
                pcStack_1b4 = (char *)0x6c93ff;
                FUN_005839f0();
                pbVar6 = abStack_54;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
            }
          }
          goto LAB_006c9682;
        }
        pcStack_1b4 = (char *)0x6c92d6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 100),local_18c);
        bVar1 = false;
LAB_006c9434:
        iVar8 = iVar8 + 1;
LAB_006c9435:
        if (iVar8 == 1) {
          if (bVar1) {
            uStack_1d4 = 0x6c94c4;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1cc,local_150);
            uStack_1f0 = 0x6c94d7;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e8,local_fc);
            uStack_20c = 0x6c94ea;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_204,local_16c);
LAB_006c97d6:
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_220,local_18c);
            puVar9 = param_2;
            if (param_2 != (undefined4 *)0x0) {
              (**(code **)*param_2)(param_2,iVar10);
            }
            FUN_006c4c90(puVar9,iVar10);
          }
          else if (*(int *)((iVar10 + 0xbb) * 0x1c + param_1) != 0) {
            bVar2 = true;
            pcStack_1b4 = (char *)0x6c9474;
            local_170 = iVar10;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_8c,local_18c);
            pcStack_1b4 = (char *)0x6c9486;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_e0,local_16c);
            pcStack_1b4 = (char *)0x6c949b;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_a8,local_118);
            pcStack_1b4 = (char *)0x6c94ad;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_c4,local_134);
          }
        }
        else {
          if (iVar8 == 2) {
            if (!bVar1) goto LAB_006c9511;
            goto LAB_006c931f;
          }
          uStack_1d4 = 0x6c9723;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1cc,local_150);
          uStack_1f0 = 0x6c9736;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e8,local_fc);
          uStack_20c = 0x6c9749;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_204,local_16c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_220,local_18c);
          puVar9 = param_2;
          iVar4 = iVar10;
          if (param_2 != (undefined4 *)0x0) {
            (**(code **)*param_2)(param_2,iVar10);
          }
          FUN_006c4c90(puVar9,iVar4);
          if (*(int *)((iVar10 + 0xbb) * 0x1c + param_1) != 0) {
            uStack_1d4 = 0x6c97a3;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1cc,local_134);
            uStack_1f0 = 0x6c97b6;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1e8,local_118);
            uStack_20c = 0x6c97c9;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_204,local_16c);
            goto LAB_006c97d6;
          }
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_18c);
      pbVar7 = pbVar7 + 0x3c;
      local_190 = local_190 + -1;
    } while (local_190 != 0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  FUN_00583850();
  return;
}


