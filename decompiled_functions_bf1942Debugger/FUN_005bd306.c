/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd306
 * Entry: 005bd306
 * Naming: address-based
 */


void FUN_005bd306(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 local_24 [12];
  int *local_18;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar2 != 1) {
    return;
  }
  local_14 = (**(code **)(*DAT_00c285dc + 0x2c))();
  local_5 = '\0';
  puVar1 = *(undefined4 **)(local_14 + 4);
  local_c = 0;
  local_10 = 0;
  local_18 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar1;
  }
  if (puVar6 != puVar1) {
    do {
      piVar3 = (int *)thunk_FUN_004204e0();
      if (*(char *)((int)piVar3 + 0xa9) != '\0') {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x38))();
        uVar5 = (**(code **)(*piVar4 + 0x34))();
        puVar8 = local_24;
        (**(code **)(*in_ECX + 0x34))(puVar8,uVar5);
        thunk_FUN_0046e4f4(puVar8,uVar5);
        fVar7 = (float10)thunk_FUN_00428c37();
        fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
        if (fVar7 <= (float10)*(float *)(in_ECX[0x60] + 0x2c8)) {
          iVar2 = piVar3[0x2b];
          if (iVar2 == in_ECX[100]) {
            local_5 = '\x01';
          }
          else {
            if ((local_18 != (int *)0x0) && (local_18[0x2b] != iVar2)) {
              return;
            }
            local_10 = local_10 + 1;
            local_18 = piVar3;
            local_c = iVar2;
          }
        }
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != *(undefined4 **)(local_14 + 4));
    iVar2 = local_c;
    if (local_5 != '\0') {
      if (local_c != 0) {
        if (*(char *)(in_ECX[0x60] + 0x302) == '\x01') {
          if ((float)in_ECX[0x61] < 0.0 == ((float)in_ECX[0x61] == 0.0)) goto LAB_005bd466;
          if (in_ECX[0x66] != 2) {
            return;
          }
          goto LAB_005bd451;
        }
        iVar2 = local_c;
        if (*(char *)(in_ECX[0x60] + 0x300) != '\0') goto LAB_005bd604;
      }
      iVar2 = 0;
      goto LAB_005bd604;
    }
    if (local_c != 0) {
      if (in_ECX[100] != 0) {
        if ((float)in_ECX[0x61] < 0.0 == ((float)in_ECX[0x61] == 0.0)) goto LAB_005bd466;
        if (in_ECX[100] != 0) goto LAB_005bd451;
      }
      if (((in_ECX[99] == 0) || (in_ECX[99] == local_c)) &&
         (*(uint *)(in_ECX[0x60] + 0x308) <= local_10)) {
        if ((float)in_ECX[0x62] < 0.0 == ((float)in_ECX[0x62] == 0.0)) {
          FUN_005bc786(local_c,param_1);
          return;
        }
        FUN_005bd27e(local_c);
        puVar1 = *(undefined4 **)(local_14 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = (undefined4 *)*puVar1;
        }
        if (puVar6 == puVar1) {
          return;
        }
        do {
          piVar3 = (int *)thunk_FUN_004204e0();
          if (*(char *)((int)piVar3 + 0xa9) != '\0') {
            piVar4 = (int *)(**(code **)(*piVar3 + 0x38))();
            uVar5 = (**(code **)(*piVar4 + 0x34))();
            puVar8 = local_24;
            (**(code **)(*in_ECX + 0x34))(puVar8,uVar5);
            thunk_FUN_0046e4f4(puVar8,uVar5);
            fVar7 = (float10)thunk_FUN_00428c37();
            fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
            if ((fVar7 <= (float10)*(float *)(in_ECX[0x60] + 0x2c8)) && (piVar3[0x2b] == local_c)) {
              iVar2 = *DAT_00c06104;
              uVar5 = thunk_FUN_004204e0(1,0,0xffffffff,0xffffffff);
              (**(code **)(iVar2 + 0x68))(uVar5);
            }
          }
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != *(undefined4 **)(local_14 + 4));
        return;
      }
      goto LAB_005bd478;
    }
  }
  if (in_ECX[100] == local_c) {
LAB_005bd478:
    FUN_005bc760();
    return;
  }
  iVar2 = local_c;
  if (*(char *)(in_ECX[0x60] + 0x303) == '\x01') {
    if ((float)in_ECX[0x61] < 0.0 == ((float)in_ECX[0x61] == 0.0)) {
      iVar2 = -1;
LAB_005bd466:
      FUN_005bccf9(iVar2,param_1);
      return;
    }
    if (in_ECX[0x66] != 2) {
      return;
    }
    iVar2 = -1;
LAB_005bd451:
    FUN_005bd2cf(iVar2);
    return;
  }
LAB_005bd604:
  FUN_005bccbb(iVar2);
  return;
}


