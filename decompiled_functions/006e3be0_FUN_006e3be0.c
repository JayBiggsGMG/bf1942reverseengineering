// Function: FUN_006e3be0
// Address: 006e3be0


void __fastcall FUN_006e3be0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int unaff_EBP;
  uint uVar12;
  int unaff_EDI;
  int iVar13;
  int iStack_b4;
  int aiStack_b0 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [44];
  
  if (DAT_0097a0d8 != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
    iVar13 = 1;
    aiStack_b0[0] = iVar4;
    iVar5 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
    iVar6 = (**(code **)(*DAT_0097d76c + 0x20))();
    uVar7 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    switch(uVar7) {
    case 1:
      *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x1c) = 2;
      *(undefined1 *)(param_1 + 0x31) = 0;
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_40,&DAT_008c3954,*(undefined4 *)(iVar4 + 8));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x628),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      iVar6 = **(int **)(DAT_00973ab8 + 0x644);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x628));
      (**(code **)(iVar6 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_9c,&DAT_008c3954,*(undefined4 *)(unaff_EBP + 8));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x5c8),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
      iVar6 = **(int **)(DAT_00973ab8 + 0x5e4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x5c8));
      (**(code **)(iVar6 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
      break;
    case 2:
    case 4:
    case 5:
      *(undefined1 *)(param_1 + 0x31) = 1;
      iVar8 = (**(code **)(*DAT_0095f8d4 + 0x84))();
      if ((iVar8 == 4) || (cVar3 = FUN_0045d050(), cVar3 != '\0')) {
        *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x1c) = 3;
      }
      else {
        *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x1c) = 1;
      }
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(aiStack_b0,&DAT_008c3954,
                            ((int)*(uint *)(iVar4 + 0x48) < 0) - 1 & *(uint *)(iVar4 + 0x48));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x628),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 aiStack_b0);
      iVar4 = **(int **)(DAT_00973ab8 + 0x644);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x628));
      (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xac) == 2)) {
        iVar4 = (**(code **)(*DAT_0095f8d4 + 0xfc))(2);
        FUN_006e3840((float)unaff_EDI,(float)iVar4);
      }
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_80,&DAT_008c3954,
                            *(uint *)(unaff_EBP + 0x48) & ((int)*(uint *)(unaff_EBP + 0x48) < 0) - 1
                           );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x5c8),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
      iVar4 = **(int **)(DAT_00973ab8 + 0x5e4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x5c8));
      (**(code **)(iVar4 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
      uVar12 = 0;
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xac) == 1)) {
        iVar4 = (**(code **)(*DAT_0095f8d4 + 0xfc))(1);
        FUN_006e3840((float)iVar13,(float)iVar4);
      }
      iVar13 = (**(code **)(*DAT_0097d764 + 0x7c))();
      iVar6 = *(int *)(iVar13 + 4);
      iVar4 = 0;
      iVar8 = 0;
      while ((iVar6 != 0 && (uVar12 < (uint)(*(int *)(iVar13 + 8) - iVar6 >> 2)))) {
        iVar1 = *(int *)(iVar6 + uVar12 * 4);
        iVar2 = *(int *)(iVar1 + 0x4c);
        iVar1 = *(int *)(iVar1 + 400);
        if ((iVar1 == 1) && (*(char *)(iVar2 + 0x304) == '\0')) {
          iVar8 = iVar8 + 1;
          uVar12 = uVar12 + 1;
        }
        else {
          if ((iVar1 == 2) && (*(char *)(iVar2 + 0x304) == '\0')) {
            iVar4 = iVar4 + 1;
          }
          uVar12 = uVar12 + 1;
        }
      }
      iVar6 = 0;
      if (0 < *(int *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x14)) {
        puVar11 = (undefined4 *)(param_1 + 0x34);
        do {
          *puVar11 = 0;
          iVar6 = iVar6 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar6 < *(int *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x14));
      }
      if (0 < iVar4) {
        puVar11 = (undefined4 *)(param_1 + 0x34);
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = 2;
          puVar11 = puVar11 + 1;
        }
      }
      iVar6 = 0;
      iVar4 = iStack_b4;
      if (0 < iVar8) {
        do {
          iVar13 = *(int *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x14) - iVar6;
          iVar6 = iVar6 + 1;
          *(undefined4 *)(param_1 + 0x30 + iVar13 * 4) = 1;
        } while (iVar6 < iVar8);
      }
      break;
    case 3:
      *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x2c) + 0x1c) = 1;
      *(undefined1 *)(param_1 + 0x31) = 0;
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_5c,&DAT_008c3954,*(undefined4 *)(iVar4 + 0x20));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x628),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      iVar6 = **(int **)(DAT_00973ab8 + 0x644);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x628));
      (**(code **)(iVar6 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_2c,&DAT_008c3954,*(undefined4 *)(unaff_EBP + 0x20));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x5c8),pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      iVar6 = **(int **)(DAT_00973ab8 + 0x5e4);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00973ab8 + 0x5c8));
      (**(code **)(iVar6 + 0x54))(*(undefined4 *)(param_1 + 4),pcVar10);
    }
    *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x3c) + 0x10) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(*(int *)(DAT_00a5f1a8 + 0x3c) + 0xc) = *(undefined4 *)(iVar5 + 0x4c);
    cVar3 = FUN_00467970();
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x31) = 0;
      *(undefined1 *)(param_1 + 0x5c) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x5c) = 1;
  }
  return;
}


