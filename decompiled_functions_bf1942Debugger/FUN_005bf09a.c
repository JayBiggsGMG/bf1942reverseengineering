/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf09a
 * Entry: 005bf09a
 * Naming: address-based
 */


void FUN_005bf09a(float param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 *puVar10;
  undefined4 local_6c [16];
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar3 == 0) {
    return;
  }
  local_5 = '\x01';
  if ((char)in_ECX[0x54] == '\0') {
    return;
  }
  if (in_ECX[0x5a] == 0) {
    return;
  }
  local_c = (int *)0x0;
  iVar3 = thunk_FUN_0047360f();
  if (iVar3 != 0) {
    do {
      piVar4 = (int *)(in_ECX[0x4b] + (int)local_c * 4);
      if (*piVar4 == -1) {
        if (local_5 == '\x01') {
          iVar3 = in_ECX[0x4e];
          if ((float)in_ECX[0x4f] < 0.0 == ((float)in_ECX[0x4f] == 0.0)) {
            if (iVar3 != -1) {
              piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(iVar3);
              if (piVar4 == (int *)0x0) {
                in_ECX[0x4e] = -1;
              }
              else {
                piVar5 = (int *)(**(code **)(*piVar4 + 0x24))(0xc4a4,0xc4a4);
                if ((piVar5 == (int *)0x0) ||
                   (cVar1 = (**(code **)(*piVar5 + 200))(), cVar1 != '\x01')) {
                  uVar6 = (**(code **)(*in_ECX + 0x34))();
                  puVar10 = local_2c;
                  (**(code **)(*piVar4 + 0x34))(puVar10,uVar6);
                  thunk_FUN_0046e4f4(puVar10,uVar6);
                  fVar9 = (float10)thunk_FUN_00428c37();
                  fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
                  fVar9 = (float10)thunk_FUN_004273cc((float)fVar9);
                  if (fVar9 <= (float10)*(float *)(in_ECX[0x48] + 0x230)) goto LAB_005bf28b;
                }
              }
            }
            in_ECX[0x4f] = (int)((float)in_ECX[0x4f] - param_1);
          }
          else {
            if ((((iVar3 != -1) &&
                 (piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(iVar3), piVar4 != (int *)0x0))
                && (piVar5 = (int *)(**(code **)(*piVar4 + 0x24))(0xc4a4,0xc4a4),
                   piVar5 != (int *)0x0)) &&
               (cVar1 = (**(code **)(*piVar5 + 200))(), cVar1 == '\x01')) {
              uVar6 = (**(code **)(*in_ECX + 0x34))();
              puVar7 = &local_20;
              (**(code **)(*piVar4 + 0x34))(puVar7,uVar6);
              thunk_FUN_0046e4f4(puVar7,uVar6);
              fVar9 = (float10)thunk_FUN_00428c37();
              fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
              fVar9 = (float10)thunk_FUN_004273cc((float)fVar9);
              if (fVar9 < (float10)*(float *)(in_ECX[0x48] + 0x230)) {
                (**(code **)(*DAT_00c06104 + 0x54))(piVar4);
              }
            }
            cVar1 = FUN_005bde2c();
            if ((cVar1 == '\0') ||
               ((cVar1 = FUN_005bde2c(), cVar1 != '\0' && ((char)in_ECX[0x5b] != '\0')))) {
              iVar3 = FUN_005bede6();
              *(int *)(in_ECX[0x4b] + (int)local_c * 4) = iVar3;
              in_ECX[0x4e] = iVar3;
            }
          }
LAB_005bf28b:
          local_5 = '\0';
        }
      }
      else {
        piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(*piVar4);
        if ((piVar4 == (int *)0x0) ||
           ((piVar4 = (int *)(**(code **)(*piVar4 + 0x24))(0xc4a4,0xc4a4), piVar4 != (int *)0x0 &&
            (cVar1 = (**(code **)(*piVar4 + 200))(), cVar1 == '\x01')))) {
          *(undefined4 *)(in_ECX[0x4b] + (int)local_c * 4) = 0xffffffff;
        }
      }
      local_c = (int *)((int)local_c + 1);
      piVar4 = (int *)thunk_FUN_0047360f();
    } while (local_c < piVar4);
  }
  if (((char)in_ECX[0x61] == '\0') ||
     (piVar4 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(in_ECX[0x4e]), piVar4 == (int *)0x0))
  goto LAB_005bf4bd;
  piVar5 = (int *)FUN_004d4ccf();
  if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 200))(), cVar1 == '\0')) {
    local_c = (int *)0x0;
    thunk_FUN_00420276();
    FUN_005bdd72();
    if (((local_c == (int *)0x0) ||
        (iVar3 = (**(code **)(*local_c + 0x24))(0xc422,0xc422), iVar3 == 0)) ||
       (fVar9 = (float10)thunk_FUN_004273cc(*(undefined4 *)(iVar3 + 0xa0)), (float10)0.1 <= fVar9))
    goto LAB_005bf4cb;
    local_14 = FUN_0057b6bd();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    if ((local_14 != 0) && (*(int **)(local_14 + 0x60) != (int *)0x0)) {
      local_10 = **(int **)(local_14 + 0x60);
      uVar6 = (**(code **)(*piVar4 + 0x34))();
      puVar7 = (undefined4 *)(**(code **)(local_10 + 0x74))(local_2c,uVar6);
      local_20 = *puVar7;
      local_1c = puVar7[1];
      local_18 = puVar7[2];
    }
    piVar5 = (int *)piVar4[0x18];
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 200))();
      (**(code **)(*piVar5 + 0x40))(&local_20);
    }
    puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
    puVar8 = local_6c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    thunk_FUN_0046e299(in_ECX + 0x5c);
    (**(code **)(*piVar4 + 0x40))(local_6c);
    if ((local_14 != 0) && (piVar5 = (int *)thunk_FUN_004202ba(), piVar5 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar5 + 0x74))();
      *(undefined1 *)((int)piVar4 + 0x11a) = uVar2;
    }
  }
  else {
LAB_005bf4cb:
    *(undefined1 *)(in_ECX + 0x61) = 0;
  }
  if ((char)in_ECX[0x61] == '\0') {
    iVar3 = FUN_0057b6bd();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    if ((iVar3 != 0) && (*(int **)(iVar3 + 0x60) != (int *)0x0)) {
      local_14 = **(int **)(iVar3 + 0x60);
      uVar6 = (**(code **)(*piVar4 + 0x34))();
      puVar7 = (undefined4 *)(**(code **)(local_14 + 0x74))(local_2c,uVar6);
      local_20 = *puVar7;
      local_1c = puVar7[1];
      local_18 = puVar7[2];
    }
    piVar5 = (int *)piVar4[0x18];
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xd8))(0);
      (**(code **)(*piVar5 + 0x40))(&local_20);
    }
    piVar5 = (int *)thunk_FUN_004202ba();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x8c))(0);
      *(undefined1 *)((int)piVar4 + 0x11a) = 0;
    }
  }
LAB_005bf4bd:
  *(undefined1 *)(in_ECX + 0x5b) = 0;
  return;
}


