/*
 * Program: BF1942_r.exe
 * Function: FUN_00910636
 * Entry: 00910636
 * Naming: address-based
 */


void FUN_00910636(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined1 in_DL;
  float10 fVar7;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_c;
  char local_6;
  char local_5;
  
  puVar6 = (undefined4 *)0x0;
  if (DAT_00d3af80 == 0) {
    return;
  }
  local_6 = '\x01';
  if (DAT_00d3b004 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*DAT_00d3b004;
  }
  local_10 = in_ECX;
  local_c = in_DL;
  if (puVar6 == DAT_00d3b004) {
LAB_009106b0:
    if (DAT_00d3b030 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*DAT_00d3b030;
    }
    local_14 = (undefined4 *)0x0;
    for (; puVar6 != DAT_00d3b030; puVar6 = (undefined4 *)*puVar6) {
      iVar4 = *(int *)(puVar6[2] + 8);
      if ((iVar4 == 1) && ((char)in_ECX[10] != '\0')) {
LAB_00910705:
        local_14 = (undefined4 *)puVar6[2];
        break;
      }
      if (iVar4 == 2) {
        if ((char)in_ECX[10] == '\0') {
          if ((char)in_ECX[0xc] == '\0') goto LAB_00910705;
          goto LAB_009106ec;
        }
      }
      else {
LAB_009106ec:
        if (((iVar4 == 4) && ((char)in_ECX[10] == '\0')) && ((char)in_ECX[0xc] != '\0'))
        goto LAB_00910705;
      }
    }
    puVar3 = local_14;
    if (local_14[2] != 1) {
LAB_00910757:
      in_ECX = local_10;
      (**(code **)(*(int *)*puVar3 + 0x58))();
      FUN_0090f150(&local_18,puVar6);
      FUN_0090f393(DAT_00d3b004,&local_14);
      FUN_009104f7();
      goto LAB_00910796;
    }
    iVar4 = (**(code **)(*in_ECX + 0x44))();
    iVar5 = (**(code **)(*(int *)*puVar3 + 0x44))();
    if (iVar5 <= iVar4) {
      if (iVar4 == iVar5) {
        piVar2 = (int *)*puVar3;
        fVar7 = (float10)(**(code **)(*local_10 + 0x6c))();
        local_18 = (undefined4 *)(float)fVar7;
        fVar7 = (float10)(**(code **)(*piVar2 + 0x6c))();
        if (fVar7 < (float10)(float)local_18 != (fVar7 == (float10)(float)local_18))
        goto LAB_00910728;
      }
      goto LAB_00910757;
    }
LAB_00910728:
    FUN_0090eaa5();
  }
  else {
    local_5 = (char)in_ECX[0xc];
    cVar1 = (char)in_ECX[10];
    do {
      iVar4 = *(int *)(puVar6[2] + 8);
      if ((iVar4 == 1) && (cVar1 != '\0')) {
LAB_0091069c:
        local_6 = '\0';
      }
      else if (iVar4 == 2) {
        if (cVar1 == '\0') {
          if (local_5 == '\0') goto LAB_0091069c;
          goto LAB_0091068e;
        }
      }
      else {
LAB_0091068e:
        if (((iVar4 == 4) && (cVar1 == '\0')) && (local_5 != '\0')) goto LAB_0091069c;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != DAT_00d3b004);
    if (local_6 != '\0') goto LAB_009106b0;
LAB_00910796:
    local_14 = DAT_00d3b004;
    if (DAT_00d3b004 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*DAT_00d3b004;
    }
    if (puVar6 == DAT_00d3b004) {
LAB_00910811:
      if (local_14 != DAT_00d3b004) {
        puVar6 = local_14;
      }
      if (puVar6 == DAT_00d3b004) goto LAB_00910728;
    }
    else {
      local_5 = (char)in_ECX[10];
      local_6 = (char)in_ECX[0xc];
      do {
        iVar4 = *(int *)(puVar6[2] + 8);
        if ((iVar4 == 1) && (local_5 != '\0')) {
LAB_009107e6:
          if (((*(char *)(*(int *)(DAT_00d07898 + 0x10) + 0x35) == '\0') || (local_5 != '\0')) ||
             (puVar3 = puVar6, *(char *)(puVar6[2] + 6) != '\0')) break;
        }
        else {
          puVar3 = local_14;
          if (iVar4 == 2) {
            if (local_5 == '\0') {
              if (local_6 == '\0') goto LAB_009107e6;
              goto LAB_009107d5;
            }
          }
          else {
LAB_009107d5:
            if (((iVar4 == 4) && (local_5 == '\0')) && (local_6 != '\0')) goto LAB_009107e6;
          }
        }
        local_14 = puVar3;
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != DAT_00d3b004);
      in_ECX = local_10;
      if (puVar6 == DAT_00d3b004) goto LAB_00910811;
    }
    puVar3 = (undefined4 *)puVar6[2];
    local_18 = puVar3;
    FUN_0090f150(&local_14,puVar6);
    *puVar3 = in_ECX;
    *(undefined1 *)(puVar3 + 1) = local_c;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    FUN_0090f393(DAT_00d3b030,&local_18);
  }
  return;
}


