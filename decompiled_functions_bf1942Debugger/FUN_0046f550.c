/*
 * Program: BF1942_r.exe
 * Function: FUN_0046f550
 * Entry: 0046f550
 * Naming: address-based
 */


void FUN_0046f550(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_a0 [12];
  undefined4 local_94 [8];
  float local_74;
  float local_70;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_54 [4];
  undefined1 local_50 [8];
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  (**(code **)(*DAT_00c285dc + 0x20))();
  iVar3 = thunk_FUN_004204e0();
  if (iVar3 == 0) {
    return;
  }
  if (*(int **)(iVar3 + 0x94) == (int *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 0x94) + 0x5c))();
  fStack_40 = *(float *)(in_ECX + 0x10);
  puVar7 = local_94;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  local_48 = local_74 * fStack_40;
  fStack_44 = local_70 * fStack_40;
  local_18 = 0;
  fStack_40 = local_6c * fStack_40;
  local_24 = local_64 + local_74;
  fStack_20 = local_60 + local_70;
  fStack_1c = local_5c + local_6c;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_10 = local_24;
  local_c = fStack_20;
  local_8 = fStack_1c;
  FUN_0057bbd3(0x200);
  local_10 = local_24;
  local_c = fStack_20;
  local_8 = fStack_1c;
  (**(code **)(*DAT_00c285d4 + 0x48))
            (&local_18,&local_30,&local_3c,local_54,&local_10,&local_48,local_50);
  if (local_18 == 0) {
LAB_0046f646:
    *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  }
  else {
    thunk_FUN_0046e4f4(&local_10,&local_30);
    fVar8 = (float10)thunk_FUN_00428c37();
    fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
    local_14 = (float)fVar8;
    iVar3 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
    if (iVar3 != 0) {
      local_10 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      cVar2 = thunk_FUN_0046e32e(&local_24,&local_48,&local_10);
      if (cVar2 == '\x01') {
        thunk_FUN_0046e4f4(local_a0,&local_10);
        fVar8 = (float10)thunk_FUN_00428c37();
        fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
        if (fVar8 < (float10)local_14) goto LAB_0046f646;
      }
    }
    iVar3 = thunk_FUN_0046e067();
    if ((iVar3 != 0) && (*(int **)(iVar3 + 0x4c) != (int *)0x0)) {
      iVar5 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
      if (iVar5 == 0x9493) {
        piVar6 = (int *)thunk_FUN_004202ba();
        iVar3 = (**(code **)(*piVar6 + 0xc))();
        if (iVar3 != 0) {
          fVar1 = *(float *)(in_ECX + 0x1c) + *(float *)(iVar3 + 0x1c8);
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
          *(float *)(iVar3 + 0x1c8) = fVar1;
        }
      }
      else {
        iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
        if ((iVar3 == 0xc4c2) && (piVar6 = (int *)thunk_FUN_004202ba(), piVar6 != (int *)0x0)) {
          iVar3 = (**(code **)(*piVar6 + 0x40))();
          local_14 = (float)**(int **)(iVar3 + 4);
          if ((int *)local_14 != *(int **)(iVar3 + 4)) {
            do {
              piVar6 = *(int **)((int)local_14 + 0x10);
              cVar2 = (**(code **)(*piVar6 + 0x14))();
              if ((cVar2 != '\0') && (iVar5 = (**(code **)(*piVar6 + 0xc))(), iVar5 != 0)) {
                fVar1 = *(float *)(in_ECX + 0x1c) + *(float *)(iVar5 + 0x1c8);
                if (1.0 < fVar1) {
                  fVar1 = 1.0;
                }
                *(float *)(iVar5 + 0x1c8) = fVar1;
              }
              thunk_FUN_0046e20d();
            } while (local_14 != (float)*(int *)(iVar3 + 4));
          }
        }
      }
    }
  }
  return;
}


