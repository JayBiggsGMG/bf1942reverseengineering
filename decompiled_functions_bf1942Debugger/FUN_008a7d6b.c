/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7d6b
 * Entry: 008a7d6b
 * Naming: address-based
 */


void FUN_008a7d6b(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  
  puVar2 = *(undefined4 **)(*(int *)(in_ECX + 8) + param_1 * 4);
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = 1;
  *puVar2 = param_2;
  puVar2[0xb] = *param_3;
  puVar2[0xc] = param_3[1];
  puVar2[0xd] = param_3[2];
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x34))();
  uVar1 = puVar4[2];
  uVar3 = *puVar4;
  puVar2[9] = puVar4[1];
  puVar2[8] = uVar3;
  puVar2[10] = uVar1;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x34))();
  uVar1 = puVar4[2];
  uVar3 = *puVar4;
  puVar2[3] = puVar4[1];
  puVar2[4] = uVar1;
  puVar2[2] = uVar3;
  fVar5 = (float10)FUN_00846f5a();
  puVar2[0xe] = (float)fVar5;
  puVar2[0xf] = puVar2[3];
  return;
}


