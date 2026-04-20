/*
 * Program: BF1942_r.exe
 * Function: FUN_00967309
 * Entry: 00967309
 * Naming: address-based
 */


void FUN_00967309(undefined4 *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  uint uVar10;
  uint in_EDX;
  undefined4 *puVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  undefined1 local_4c [4];
  int local_48;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  uint *local_c;
  uint local_8;
  
  puVar4 = param_1;
  local_c = (uint *)in_EDX;
  FUN_004f061e(0);
  FUN_004f432f(local_c,0);
  uVar13 = 0;
  uVar10 = 0;
  if (local_c != (uint *)0x0) {
    do {
      puVar1 = (ushort *)(in_ECX + uVar10 * 2);
      *(ushort *)(local_48 + uVar10 * 2) = *puVar1;
      uVar2 = *puVar1;
      if (uVar13 < uVar2) {
        uVar13 = uVar2;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_c);
  }
  uVar10 = 0;
  FUN_00967223(0);
  FUN_009671da(0);
  FUN_0096a2bd();
  FUN_0096bc9a(local_4c,DAT_00c02d80,DAT_00d3db38,uVar13,local_2c,local_1c);
  thunk_FUN_0047b131(0);
  local_8 = 0;
  if (DAT_00d3db3c == '\0') {
    FUN_0096b03b(local_2c,local_3c,DAT_00c02d84,&local_8);
    *param_2 = (ushort)local_8;
    if ((local_18 != 0) && (local_c = (uint *)(local_14 - local_18 >> 2), local_c != (uint *)0x0)) {
      *param_2 = (ushort)local_8 + 1;
    }
    uVar10 = (uint)*param_2;
    puVar7 = (uint *)thunk_FUN_00494ed3(uVar10 * 0xc + 4);
    if (puVar7 == (uint *)0x0) {
      local_c = (uint *)0x0;
    }
    else {
      *puVar7 = uVar10;
      _vector_constructor_iterator_(puVar7 + 1,0xc,uVar10,(_func_void_ptr_void_ptr *)&LAB_00966edb);
      local_c = puVar7 + 1;
    }
    uVar10 = 0;
    param_1 = (undefined4 *)0x0;
    *puVar4 = local_c;
    if (local_8 != 0) {
      puVar7 = local_c + 2;
      do {
        uVar9 = uVar10;
        if (DAT_00c02d84 == '\0') {
          for (; ((local_38 != 0 && (uVar9 < (uint)(local_34 - local_38 >> 2))) &&
                 (*(int *)(local_38 + uVar9 * 4) != -1)); uVar9 = uVar9 + 1) {
          }
          uVar9 = uVar9 - uVar10;
        }
        else {
          uVar9 = 0;
          if (local_38 != 0) {
            uVar9 = local_34 - local_38 >> 2;
          }
        }
        puVar7[-2] = 1;
        uVar8 = thunk_FUN_00494ed3(uVar9 * 2);
        *puVar7 = uVar8;
        iVar14 = uVar9 + uVar10;
        puVar7[-1] = uVar9;
        if ((int)uVar10 < iVar14) {
          iVar5 = 0;
          do {
            *(undefined2 *)(iVar5 + *puVar7) = *(undefined2 *)(local_38 + uVar10 * 4);
            iVar5 = iVar5 + 2;
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < iVar14);
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
        uVar10 = iVar14 + 1;
        puVar7 = puVar7 + 3;
      } while (param_1 < local_8);
    }
    if ((local_18 != 0) && (local_14 - local_18 >> 2 != 0)) {
      puVar7 = local_c + (*param_2 - 1) * 3;
      *puVar7 = 0;
      if (local_18 == 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = local_14 - local_18 >> 2;
      }
      uVar10 = thunk_FUN_00494ed3(iVar14 * 6);
      uVar9 = 0;
      puVar7[2] = uVar10;
      if (local_18 == 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = local_14 - local_18 >> 2;
      }
      puVar7[1] = iVar14 * 3;
      iVar14 = 0;
      for (; (local_18 != 0 && (uVar9 < (uint)(local_14 - local_18 >> 2))); uVar9 = uVar9 + 1) {
        *(undefined2 *)(iVar14 + puVar7[2]) = **(undefined2 **)(local_18 + uVar9 * 4);
        *(undefined2 *)(iVar14 + 2 + puVar7[2]) =
             *(undefined2 *)(*(int *)(local_18 + uVar9 * 4) + 4);
        *(undefined2 *)(iVar14 + 4 + puVar7[2]) =
             *(undefined2 *)(*(int *)(local_18 + uVar9 * 4) + 8);
        iVar14 = iVar14 + 6;
      }
    }
  }
  else {
    *param_2 = 1;
    puVar4 = (undefined4 *)thunk_FUN_00494ed3(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = puVar4 + 1;
      *puVar4 = 1;
      _vector_constructor_iterator_(puVar11,0xc,1,(_func_void_ptr_void_ptr *)&LAB_00966edb);
    }
    *param_1 = puVar11;
    iVar14 = 0;
    for (; (local_28 != 0 && (uVar10 < (uint)(local_24 - local_28 >> 2))); uVar10 = uVar10 + 1) {
      iVar5 = FUN_00967012();
      iVar14 = iVar5 * 3 + iVar14;
    }
    if (local_18 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = local_14 - local_18 >> 2;
    }
    *puVar11 = 0;
    iVar14 = iVar5 * 3 + iVar14;
    puVar11[1] = iVar14;
    uVar6 = thunk_FUN_00494ed3(iVar14 * 2);
    local_c = (uint *)0x0;
    param_1 = (undefined4 *)0x0;
    puVar11[2] = uVar6;
    for (; (local_28 != 0 && (param_1 < (uint)(local_24 - local_28 >> 2)));
        param_1 = (undefined4 *)((int)param_1 + 1)) {
      param_2 = (ushort *)0x0;
      iVar5 = (int)param_1 * 4;
      iVar14 = FUN_00967012();
      if (iVar14 != 0) {
        do {
          cVar3 = FUN_0096871f();
          if (cVar3 == '\0') {
            iVar14 = (int)param_2 * 4;
            *(undefined2 *)(puVar11[2] + (int)local_c * 2) =
                 **(undefined2 **)(iVar14 + *(int *)(*(int *)(iVar5 + local_28) + 0x10));
            *(undefined2 *)(puVar11[2] + ((int)local_c + 1) * 2) =
                 *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar5 + local_28) + 0x10) + iVar14) + 4)
            ;
            *(undefined2 *)(puVar11[2] + ((int)local_c + 2) * 2) =
                 *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar5 + local_28) + 0x10) + iVar14) + 8)
            ;
            local_c = (uint *)((int)local_c + 3);
          }
          else {
            puVar11[1] = puVar11[1] + -3;
          }
          param_2 = (ushort *)((int)param_2 + 1);
          uVar10 = FUN_00967012();
        } while (param_2 < uVar10);
      }
    }
    iVar14 = (int)local_c * 2;
    for (uVar10 = 0; (local_18 != 0 && (uVar10 < (uint)(local_14 - local_18 >> 2)));
        uVar10 = uVar10 + 1) {
      *(undefined2 *)(iVar14 + puVar11[2]) = **(undefined2 **)(local_18 + uVar10 * 4);
      *(undefined2 *)(iVar14 + 2 + puVar11[2]) =
           *(undefined2 *)(*(int *)(local_18 + uVar10 * 4) + 4);
      *(undefined2 *)(iVar14 + 4 + puVar11[2]) =
           *(undefined2 *)(*(int *)(local_18 + uVar10 * 4) + 8);
      iVar14 = iVar14 + 6;
    }
  }
  for (param_2 = (ushort *)0x0;
      (uVar10 = 0, local_28 != 0 && (param_2 < (uint)(local_24 - local_28 >> 2)));
      param_2 = (ushort *)((int)param_2 + 1)) {
    iVar12 = (int)param_2 * 4;
    iVar14 = *(int *)(iVar12 + local_28);
    iVar5 = FUN_00967012();
    if (iVar5 != 0) {
      do {
        thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(iVar14 + 0x10) + uVar10 * 4));
        *(undefined4 *)(*(int *)(*(int *)(iVar12 + local_28) + 0x10) + uVar10 * 4) = 0;
        iVar14 = *(int *)(iVar12 + local_28);
        uVar10 = uVar10 + 1;
        uVar9 = FUN_00967012();
      } while (uVar10 < uVar9);
    }
    if (*(int *)(iVar12 + local_28) != 0) {
      FUN_009672ea(1);
    }
    *(undefined4 *)(iVar12 + local_28) = 0;
  }
  for (uVar10 = 0; (local_18 != 0 && (uVar10 < (uint)(local_14 - local_18 >> 2)));
      uVar10 = uVar10 + 1) {
    thunk_FUN_00494f3a(*(undefined4 *)(local_18 + uVar10 * 4));
    *(undefined4 *)(local_18 + uVar10 * 4) = 0;
  }
  thunk_FUN_00482052();
  thunk_FUN_004f2ec5();
  FUN_0096729a();
  FUN_009672b9();
  FUN_004f2ec5();
  return;
}


