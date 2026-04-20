/*
 * Program: BF1942_r.exe
 * Function: FUN_006a8138
 * Entry: 006a8138
 * Naming: address-based
 */


undefined4 FUN_006a8138(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  longlong lVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [12];
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 local_44 [5];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  uint local_1c;
  uint local_18;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_10 = 0;
  local_18 = 0xffffffff;
  puStack_54 = (uint *)0x6a8153;
  puVar2 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x5c) + 0x18))();
  local_30 = *puVar2;
  uStack_2c = puVar2[1];
  uStack_28 = puVar2[2];
  uStack_24 = puVar2[3];
  uStack_20 = *(undefined1 *)(puVar2 + 4);
  local_c = **(int **)(in_ECX + 0x114);
  if ((int *)local_c != *(int **)(in_ECX + 0x114)) {
    do {
      iVar3 = local_c;
      puStack_54 = (uint *)0x6a8174;
      FUN_006a55d5();
      puStack_54 = (uint *)0x0;
      puStack_58 = local_44;
      puStack_5c = (undefined1 *)(iVar3 + 0xc);
      uStack_60 = 0x6a8186;
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x24))();
      if (iVar3 == 0) {
        puStack_54 = local_44;
        puStack_58 = &local_30;
        puStack_5c = (undefined1 *)0x6a819a;
        cVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x2c))();
        if (cVar1 != '\0') {
          puStack_54 = (uint *)0x16;
          puStack_58 = (uint *)0x6a8201;
          FUN_006a59d1();
          return 0x16;
        }
      }
      puStack_54 = (uint *)0x6a81a6;
      FUN_006a6300();
    } while (local_c != *(int *)(in_ECX + 0x114));
  }
  local_c = **(int **)(in_ECX + 0xc);
  local_5 = '\0';
  if ((int *)local_c != *(int **)(in_ECX + 0xc)) {
    do {
      local_10 = *(int *)(local_c + 0x10);
      local_18 = *(uint *)(local_c + 0xc);
      iVar3 = **(int **)(in_ECX + 0x5c);
      puStack_54 = (uint *)0x6a81d7;
      puStack_54 = (uint *)FUN_00730b97();
      puStack_58 = &local_30;
      puStack_5c = (undefined1 *)0x6a81e2;
      cVar1 = (**(code **)(iVar3 + 0x30))();
      if (cVar1 != '\0') {
        local_5 = '\x01';
        break;
      }
      puStack_54 = (uint *)0x6a81ee;
      FUN_006a61f3();
    } while (local_c != *(int *)(in_ECX + 0xc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,(char *)(param_1 + 0x10));
  cVar1 = FUN_006a5c75();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,(char *)(param_1 + 0x10));
  local_6 = FUN_006a5cb5();
  if (*(int *)(in_ECX + 0x130) < 1) {
    if (cVar1 == '\0') {
      puStack_54 = (uint *)0x11;
      puStack_58 = (uint *)0x6a8271;
      FUN_006a59d1();
      return 0x11;
    }
  }
  else if ((cVar1 == '\0') && (local_6 == '\0')) goto LAB_006a8254;
  puStack_54 = *(uint **)(param_1 + 0xc);
  puStack_58 = *(uint **)(param_1 + 8);
  puStack_5c = (undefined1 *)0x6a8285;
  lVar7 = FUN_006a5d3a();
  iVar3 = local_10;
  puStack_54 = (uint *)lVar7;
  if (puStack_54 == (uint *)0x0) {
    if (local_5 == '\0') {
      if (0xffffffff < lVar7) {
        if (local_6 == '\0') {
          if (*(uint *)(in_ECX + 0x3c) <=
              (uint)(*(int *)(in_ECX + 300) + *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x134))) {
            if (0 < *(int *)(in_ECX + 0x134)) {
LAB_006a8254:
              puStack_54 = (uint *)0x1e;
              puStack_58 = (uint *)0x6a825b;
              FUN_006a59d1();
              return 0x1e;
            }
            puStack_54 = (uint *)0x2;
            goto LAB_006a828c;
          }
        }
        else {
          *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x134) + -1;
        }
      }
      if (0 < *(int *)(in_ECX + 300)) {
        puStack_54 = &local_1c;
        local_1c = *(uint *)(param_1 + 0x50);
        local_18 = local_18 & 0xffffff00;
        puStack_58 = (uint *)0x6a832a;
        cVar1 = FUN_006a5cf5();
        if (cVar1 == '\0') {
          if (*(uint *)(in_ECX + 0x3c) <=
              (uint)(*(int *)(in_ECX + 0x134) + *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 300))) {
            puStack_54 = (uint *)0x2;
            goto LAB_006a828c;
          }
        }
        else {
          *(int *)(in_ECX + 300) = *(int *)(in_ECX + 300) + -1;
        }
      }
      if (*(uint *)(in_ECX + 0x3c) <= *(uint *)(in_ECX + 0x10)) {
        puStack_54 = &local_30;
        puStack_58 = (uint *)0x6a83fb;
        (**(code **)(**(int **)(in_ECX + 0x5c) + 0x14))();
        puStack_58 = (uint *)0x2;
        puStack_5c = (undefined1 *)0x6a8404;
        FUN_006a59d1();
        return 0;
      }
      puStack_54 = (uint *)0x6a8362;
      uVar5 = FUN_006a7f1c();
      if (uVar5 == 0xffffffff) {
        return 7;
      }
      puStack_54 = (uint *)0x110;
      puStack_58 = (uint *)0x6a8373;
      iVar3 = thunk_FUN_00494e6c();
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      else {
        puStack_54 = (uint *)0x6a837f;
        uVar6 = FUN_007323b8();
      }
      if (uVar6 == 0) {
        return 7;
      }
      puStack_54 = &local_30;
      *(undefined4 *)(uVar6 + 0xb4) = 1;
      puStack_58 = (uint *)0x6a83a3;
      FUN_00730b9e();
      puStack_54 = &local_30;
      puStack_58 = (uint *)0x6a83af;
      (**(code **)(**(int **)(in_ECX + 0x5c) + 0x14))();
      puStack_58 = &local_1c;
      puStack_5c = local_14;
      uStack_60 = 0x6a83c5;
      local_1c = uVar5;
      local_18 = uVar6;
      FUN_006a7977();
      puStack_58 = (uint *)0x6a83d0;
      uVar4 = FUN_006a555d();
      *(undefined4 *)(uVar6 + 0x90) = uVar4;
      puStack_58 = (uint *)uVar5;
      if ((0 < *(int *)(in_ECX + 0x130)) && (local_6 != '\0')) {
        *(undefined1 *)(uVar6 + 0x38) = 1;
      }
    }
    else {
      *(undefined4 *)(local_10 + 0xb4) = 1;
      puStack_54 = &local_30;
      puStack_58 = (uint *)0x6a82b7;
      (**(code **)(**(int **)(in_ECX + 0x5c) + 0x14))();
      puStack_58 = (uint *)0x6a82c2;
      uVar4 = FUN_006a555d();
      puStack_58 = (uint *)local_18;
      *(undefined4 *)(iVar3 + 0x90) = uVar4;
    }
    puStack_5c = (undefined1 *)0x6a82d2;
    FUN_006a77ac();
    return 0;
  }
LAB_006a828c:
  puStack_58 = (uint *)0x6a8291;
  FUN_006a59d1();
  return 9;
}


