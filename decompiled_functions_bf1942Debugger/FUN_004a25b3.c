/*
 * Program: BF1942_r.exe
 * Function: FUN_004a25b3
 * Entry: 004a25b3
 * Naming: address-based
 */


void FUN_004a25b3(void)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  float10 fVar9;
  undefined1 local_e0 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  float local_4c;
  int *local_48;
  float local_44;
  int *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  undefined4 *local_14;
  float local_10;
  int local_c;
  int *local_8;
  
  if ((DAT_00c06104 != (int *)0x0) &&
     (local_8 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3), local_8 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    local_40 = piVar5;
    if (piVar5 != (int *)0x0) {
      if ((((*(char *)(in_ECX + 0x121) != '\0') && (*(char *)(DAT_00c1c248 + 0x2dc) != '\0')) &&
          (iVar6 = (**(code **)(*DAT_00c285dc + 0x20))(), iVar6 != 0)) &&
         (iVar6 = (**(code **)(*DAT_00c285dc + 0x58))(), 1 < iVar6)) {
        uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x2c))();
        (**(code **)(**(int **)(in_ECX + 8) + 0x28))();
        (**(code **)(*piVar5 + 0x70))(*(undefined4 *)(in_ECX + 8),0);
        (**(code **)(**(int **)(in_ECX + 8) + 0x28))(uVar7);
      }
      if (*(char *)(DAT_00c1c248 + 0x2e2) != '\0') {
        local_18 = (int *)(**(code **)(*DAT_00c285dc + 0x2c))();
        puVar1 = *(undefined4 **)((int)local_18 + 4);
        local_14 = (undefined4 *)0x0;
        iVar6 = 0;
        local_c = 0;
        if (puVar1 != (undefined4 *)0x0) {
          local_14 = (undefined4 *)*puVar1;
        }
        if (local_14 != puVar1) {
          local_1c = 0xcc;
          do {
            local_48 = (int *)local_14[2];
            cVar4 = (**(code **)(*local_48 + 0x50))();
            if (cVar4 == '\0') break;
            iVar8 = *piVar5;
            local_10 = 0.0;
            local_44 = 0.0;
            local_3c = 0.0;
            local_4c = 0.0;
            uVar7 = (**(code **)(*local_48 + 0x44))();
            cVar4 = (**(code **)(iVar8 + 0x5c))(uVar7);
            if (cVar4 != '\0') {
              uVar7 = (**(code **)(*local_48 + 0x44))
                                (local_20,(double)local_30,(double)(local_38 * 0.001),
                                 (double)local_28,(double)local_2c,(double)(local_34 * 0.001),
                                 (double)local_24);
              uVar7 = FUN_00601cbf(local_84,
                                   "C:%d P:%03d ms S:(%2.1f p/s|%2.1f kB/s|%2.1) R:(%2.1f p/s|%2.1f kB/s|%2.1f)"
                                   ,uVar7);
              thunk_FUN_004a0764(local_1c,iVar6 * 0xc + 200,uVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_84);
              local_3c = local_38 * 0.001;
              iVar6 = iVar6 + 1;
              local_c = local_c + 1;
              local_10 = local_30;
              local_4c = local_34 * 0.001;
              local_44 = local_2c;
              if (0x10 < iVar6) {
                iVar6 = 0;
                local_1c = local_1c + 200;
              }
            }
            (**(code **)(*DAT_00c285dc + 0x58))();
            iVar8 = (**(code **)(*DAT_00c54380 + 0x5c))();
            uVar7 = FUN_00601cbf(local_a0,"NumANetw. %d",*(undefined4 *)(iVar8 + 8));
            thunk_FUN_004a0764(4,iVar6 * 0xc + 200,uVar7);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
            if (0 < local_c) {
              fVar3 = 1.0 / (float)local_c;
              uVar7 = FUN_00601cbf(local_68,
                                   "Server Totals Send:(%2.1f p/s|%2.1f kB/s) Recv:(%2.1f p/s|%2.1f kB/s)"
                                   ,(double)(fVar3 * local_10),(double)(local_3c * fVar3),
                                   (double)(local_44 * fVar3),(double)(local_4c * fVar3));
              thunk_FUN_004a0764(4,iVar6 * 0xc + 0xd4,uVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_68);
            }
            local_14 = (undefined4 *)*local_14;
            piVar5 = local_40;
          } while (local_14 != *(undefined4 **)((int)local_18 + 4));
        }
      }
    }
    local_18 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x80))(&local_38);
      if (*(char *)(DAT_00c1c248 + 0x2e2) != '\0') {
        local_8 = (int *)(**(code **)(*local_8 + 0x1c))
                                   ((double)(local_38 * 0.001),(double)(local_34 * 0.001));
        fVar3 = (float)(int)local_8;
        if ((int)local_8 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        uVar7 = FUN_00601cbf(local_68,"Time: %.2f Sent: %.1f kB/s Rcvd: %.1f kB/s",
                             (double)(fVar3 * 0.001));
        thunk_FUN_004a0764(4,0x186,uVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        uVar7 = FUN_00601cbf();
        thunk_FUN_004a0764(4,400,uVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        iVar6 = (**(code **)(*DAT_00c285dc + 0x20))();
        if ((iVar6 != 0) &&
           (piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(),
           *(char *)((int)piVar5 + 0xa9) != '\0')) {
          iVar6 = (**(code **)(*piVar5 + 0x38))();
          iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
          if (iVar6 == 0x9493) {
            iVar6 = (**(code **)(*piVar5 + 0x38))();
            if (*(int *)(iVar6 + 0x5b0) != 0) {
              iVar6 = (**(code **)(*piVar5 + 0x38))();
              iVar6 = (**(code **)(**(int **)(*(int *)(iVar6 + 0x5b0) + 0x4c) + 0x14))();
              if (*(uint *)(iVar6 + 0x18) < 0x10) {
                iVar6 = iVar6 + 4;
              }
              else {
                iVar6 = *(int *)(iVar6 + 4);
              }
              uVar7 = FUN_00601cbf(local_68,"ContactObject: %s",iVar6);
              thunk_FUN_004a0764(4,0x19a,uVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_68);
            }
            if (*(char *)((int)DAT_00c54380 + 0x51) != '\0') {
              uVar7 = FUN_00601cbf(local_68,"** SpecialPredictActive **");
              thunk_FUN_004a0764(4,0x1a4,uVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_68);
            }
          }
        }
      }
      if (*(char *)(DAT_00c1c248 + 0x2df) != '\0') {
        if (DAT_00c74600 == (undefined4 *)0x0) {
          FUN_006a1d87();
        }
        (**(code **)*DAT_00c74600)(local_38 * 0.001);
        (**(code **)*DAT_00c74604)(local_34 * 0.001);
        (**(code **)*DAT_00c74608)(local_30);
        (**(code **)*DAT_00c7460c)(local_2c);
        FUN_006a1d29();
      }
      if ((*(char *)(in_ECX + 0x120) != '\0') &&
         (piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(), piVar5 != (int *)0x0)) {
        local_10 = (float)(**(code **)(**(int **)(in_ECX + 8) + 0x2c))();
        (**(code **)(**(int **)(in_ECX + 8) + 0x28))(0xffffffff);
        thunk_FUN_0042aa27();
        piVar2 = (int *)piVar5[0x25];
        fVar9 = (float10)(**(code **)(*piVar2 + 0x18))();
        local_8 = (int *)(float)(fVar9 * (float10)0.5);
        fVar9 = (float10)(**(code **)(*piVar2 + 0x3c))();
        local_8 = (int *)(float)((float10)(float)local_8 / fVar9);
        piVar5 = (int *)(**(code **)(*piVar5 + 0x34))();
        cVar4 = (**(code **)(*piVar5 + 0xc))(0,local_e0);
        if (cVar4 != '\0') {
          (**(code **)(*local_18 + 0xb0))(*(undefined4 *)(in_ECX + 8),local_e0,local_8);
        }
        (**(code **)(**(int **)(in_ECX + 8) + 0x28))(local_10);
      }
    }
  }
  return;
}


