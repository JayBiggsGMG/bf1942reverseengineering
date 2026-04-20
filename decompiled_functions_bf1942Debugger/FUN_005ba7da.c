/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba7da
 * Entry: 005ba7da
 * Naming: address-based
 */


void FUN_005ba7da(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  
  local_c = (**(code **)(*DAT_00c285d4 + 0x8c))();
  local_8 = **(int **)(local_c + 4);
  if ((int *)local_8 != *(int **)(local_c + 4)) {
    do {
      piVar1 = (int *)thunk_FUN_0042029c();
      if (piVar1[0x14] == 0) {
        piVar2 = (int *)thunk_FUN_004202ba();
        iVar4 = in_ECX[0x48];
        iVar3 = (**(code **)(*piVar2 + 0x74))();
        if ((((iVar3 == iVar4) || (iVar4 == 0)) && ((int *)piVar1[0x13] != (int *)0x0)) &&
           (iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar4 != 0x9493)) {
          uVar5 = (**(code **)(*piVar1 + 0x34))();
          puVar7 = local_18;
          (**(code **)(*in_ECX + 0x34))(puVar7,uVar5);
          thunk_FUN_0046e4f4(puVar7,uVar5);
          fVar6 = (float10)thunk_FUN_00428c37();
          fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
          if (fVar6 <= (float10)*(float *)(in_ECX[0x47] + 0x1e4)) {
            if (*(char *)((int)in_ECX + 0x17d) != '\0') {
              FUN_005ba3bf(piVar1);
            }
            if ((char)in_ECX[0x5f] != '\0') {
              FUN_005ba558(piVar1);
            }
          }
        }
      }
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(local_c + 4));
  }
  return;
}


