/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5fb5
 * Entry: 006b5fb5
 * Naming: address-based
 */


void FUN_006b5fb5(char param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_50 [12];
  undefined4 local_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 local_10;
  float local_c;
  undefined4 uStack_8;
  
  *(char *)(in_ECX + 0x2aa) = param_1;
  if ((param_1 != '\0') && (*(int **)(in_ECX + 0x310) != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x310) + 0x3c))();
    puVar3 = local_50;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_10 = local_20;
    local_c = fStack_1c;
    uStack_8 = uStack_18;
    fVar4 = (float10)FUN_006b5f1b(local_20,fStack_1c,uStack_18);
    fStack_1c = (float)fVar4;
    local_20 = local_10;
    uStack_18 = uStack_8;
    local_c = fStack_1c;
    (**(code **)(**(int **)(in_ECX + 0x310) + 0x40))(local_50);
  }
  return;
}


