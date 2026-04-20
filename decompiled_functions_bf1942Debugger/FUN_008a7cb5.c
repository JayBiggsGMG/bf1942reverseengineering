/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7cb5
 * Entry: 008a7cb5
 * Naming: address-based
 */


void FUN_008a7cb5(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + local_8 * 4);
      if ((*(char *)(puVar3 + 1) != '\0') && (*(char *)((int)puVar3 + 5) == '\0')) {
        puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 0x34))();
        fVar5 = (float10)FUN_00846f5a();
        fVar6 = (float10)FUN_004ef93d(puVar3[0xf],puVar4[1]);
        puVar3[0xf] = (float)fVar6;
        if ((float)puVar3[0xe] <= (float)fVar5) {
          *(undefined1 *)((int)puVar3 + 5) = 1;
          uVar1 = puVar4[2];
          uVar2 = *puVar4;
          puVar3[6] = puVar4[1];
          puVar3[5] = uVar2;
          puVar3[7] = uVar1;
        }
        else {
          uVar1 = puVar4[2];
          uVar2 = puVar4[1];
          puVar3[2] = *puVar4;
          puVar3[3] = uVar2;
          puVar3[4] = uVar1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 4));
  }
  return;
}


