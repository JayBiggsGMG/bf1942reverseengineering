/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba6da
 * Entry: 005ba6da
 * Naming: address-based
 */


void FUN_005ba6da(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 local_1c [12];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(local_10 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar1;
  }
  if (puVar6 != puVar1) {
    do {
      local_8 = puVar6;
      local_c = thunk_FUN_004204e0();
      if ((*(char *)(local_c + 0xa9) != '\0') &&
         (piVar2 = *(int **)(local_c + 0x98), piVar2 != (int *)0x0)) {
        if (piVar2[0x14] != 0) {
          iVar3 = FUN_0057b6bd();
          iVar4 = FUN_0057b6bd();
          puVar6 = local_8;
          if (iVar3 != iVar4) goto LAB_005ba7c4;
        }
        if ((*(int *)(local_c + 0xac) == in_ECX[0x48]) || (in_ECX[0x48] == 0)) {
          uVar5 = (**(code **)(*piVar2 + 0x34))();
          puVar8 = local_1c;
          (**(code **)(*in_ECX + 0x34))(puVar8,uVar5);
          thunk_FUN_0046e4f4(puVar8,uVar5);
          fVar7 = (float10)thunk_FUN_00428c37();
          fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
          if (fVar7 <= (float10)*(float *)(in_ECX[0x47] + 0x1e4)) {
            if (*(char *)((int)in_ECX + 0x17d) != '\0') {
              FUN_005ba3bf(piVar2);
            }
            if (*(char *)((int)in_ECX + 0x17e) != '\0') {
              FUN_005ba10d(piVar2);
            }
          }
        }
      }
LAB_005ba7c4:
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != *(undefined4 **)(local_10 + 4));
  }
  return;
}


