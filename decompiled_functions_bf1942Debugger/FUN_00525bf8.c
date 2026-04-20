/*
 * Program: BF1942_r.exe
 * Function: FUN_00525bf8
 * Entry: 00525bf8
 * Naming: address-based
 */


int FUN_00525bf8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint *puVar8;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = FUN_0060382a();
  local_18 = iVar2;
  local_c = FUN_006037a5();
  if (param_3 != 0) {
    uVar3 = param_3 + iVar2;
    if (local_c <= (uint)(param_3 + iVar2)) {
      uVar3 = local_c;
    }
    FUN_00603795(uVar3);
  }
  FUN_0060347b(local_30);
  FUN_00603f33();
  cVar1 = FUN_0060386e(0xd);
  if (cVar1 == '\0') {
    FUN_00603fdc();
    if (param_3 != 0) {
      FUN_00603795(local_c);
    }
    return 0;
  }
  FUN_006033c1();
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x58) == 0) {
    if ((*(int *)(in_ECX + 0x24) != 0) && (iVar6 = FUN_005234b9(), iVar6 < *(int *)(in_ECX + 0x84)))
    {
      iVar6 = thunk_FUN_00494e6c(0xc);
      if (iVar6 != 0) {
        iVar2 = FUN_00524d07();
      }
      puVar7 = (undefined4 *)FUN_00508fb4();
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[2] = 0;
        *puVar7 = &PTR_LAB_00b3b5bc;
      }
      do {
        local_14 = FUN_00525343(param_1);
        if (local_14 == 0) break;
        FUN_005249c5(*(undefined4 *)(iVar2 + 4),&local_14);
        local_8 = local_8 + 1;
      } while (local_8 < 0xff);
      if (local_8 != 0) {
        puVar8 = (uint *)(param_2 + 0x10);
        *(char *)puVar8 = (char)local_8;
        *puVar8 = *puVar8 ^ (*(int *)(in_ECX + 0x78) % 0x20 << 8 ^ *puVar8) & 0x1f00;
        local_20 = *(int *)(in_ECX + 0x78) % 0x20;
        local_1c = iVar2;
        FUN_005258b4(&local_20);
        *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
        goto LAB_00525df0;
      }
    }
  }
  else {
    piVar4 = (int *)FUN_00524a0a();
    iVar2 = *piVar4;
    iVar6 = piVar4[1];
    local_20 = iVar2;
    FUN_005246b8();
    iVar5 = thunk_FUN_00494e6c(0xc);
    if (iVar5 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00524d07();
    }
    if (*(int *)(iVar6 + 8) != 0) {
      do {
        iVar5 = 0;
        if (*(int **)(iVar6 + 4) != (int *)0x0) {
          iVar5 = **(int **)(iVar6 + 4);
        }
        local_14 = *(int *)(iVar5 + 8);
        cVar1 = FUN_005234da(param_1,local_14);
        if (cVar1 == '\0') break;
        FUN_005249c5(*(undefined4 *)(local_10 + 4),&local_14);
        FUN_005248ed();
        local_8 = local_8 + 1;
      } while (*(int *)(iVar6 + 8) != 0);
      if (local_8 != 0) {
        puVar8 = (uint *)(param_2 + 0x10);
        *(char *)puVar8 = (char)local_8;
        local_1c = local_10;
        *puVar8 = *puVar8 ^ (iVar2 << 8 ^ *puVar8) & 0x1f00;
        FUN_005258b4(&local_20);
LAB_00525df0:
        puVar8 = (uint *)(param_2 + 0x10);
        FUN_00603e0b(local_30);
        FUN_00603903(*puVar8 & 0xff,8);
        FUN_00603903(*puVar8 >> 8 & 0x1f,5);
        FUN_00603d70();
        *(undefined4 *)(in_ECX + 0x9c + (*puVar8 >> 8 & 0x1f) * 4) = 0;
        goto LAB_00525e54;
      }
    }
  }
  FUN_0060349b(local_30);
  FUN_006037a9(local_18);
LAB_00525e54:
  if (param_3 != 0) {
    FUN_00603795(local_c);
  }
  iVar2 = FUN_0060382a();
  return iVar2 - local_18;
}


