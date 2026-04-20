/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046f550
 * Entry: 00407ce3
 * Naming: address-based
 */


void thunk_FUN_0046f550(void)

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
  undefined1 auStack_a0 [12];
  undefined4 auStack_94 [8];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [8];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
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
  puVar7 = auStack_94;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  fStack_48 = fStack_74 * fStack_40;
  fStack_44 = fStack_70 * fStack_40;
  iStack_18 = 0;
  fStack_40 = fStack_6c * fStack_40;
  fStack_24 = fStack_64 + fStack_74;
  fStack_20 = fStack_60 + fStack_70;
  fStack_1c = fStack_5c + fStack_6c;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  fStack_10 = fStack_24;
  fStack_c = fStack_20;
  fStack_8 = fStack_1c;
  FUN_0057bbd3(0x200);
  fStack_10 = fStack_24;
  fStack_c = fStack_20;
  fStack_8 = fStack_1c;
  (**(code **)(*DAT_00c285d4 + 0x48))
            (&iStack_18,&uStack_30,&uStack_3c,auStack_54,&fStack_10,&fStack_48,auStack_50);
  if (iStack_18 == 0) {
LAB_0046f646:
    *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  }
  else {
    thunk_FUN_0046e4f4(&fStack_10,&uStack_30);
    fVar8 = (float10)thunk_FUN_00428c37();
    fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
    fStack_14 = (float)fVar8;
    iVar3 = (**(code **)(*DAT_00c54448 + 8))(0xb54616fc);
    if (iVar3 != 0) {
      fStack_10 = 0.0;
      fStack_c = 0.0;
      fStack_8 = 0.0;
      cVar2 = thunk_FUN_0046e32e(&fStack_24,&fStack_48,&fStack_10);
      if (cVar2 == '\x01') {
        thunk_FUN_0046e4f4(auStack_a0,&fStack_10);
        fVar8 = (float10)thunk_FUN_00428c37();
        fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
        if (fVar8 < (float10)fStack_14) goto LAB_0046f646;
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
          fStack_14 = (float)**(int **)(iVar3 + 4);
          if ((int *)fStack_14 != *(int **)(iVar3 + 4)) {
            do {
              piVar6 = *(int **)((int)fStack_14 + 0x10);
              cVar2 = (**(code **)(*piVar6 + 0x14))();
              if ((cVar2 != '\0') && (iVar5 = (**(code **)(*piVar6 + 0xc))(), iVar5 != 0)) {
                fVar1 = *(float *)(in_ECX + 0x1c) + *(float *)(iVar5 + 0x1c8);
                if (1.0 < fVar1) {
                  fVar1 = 1.0;
                }
                *(float *)(iVar5 + 0x1c8) = fVar1;
              }
              thunk_FUN_0046e20d();
            } while (fStack_14 != (float)*(int *)(iVar3 + 4));
          }
        }
      }
    }
  }
  return;
}


