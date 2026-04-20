/*
 * Program: BF1942_r.exe
 * Function: FUN_006d61f5
 * Entry: 006d61f5
 * Naming: address-based
 */


void FUN_006d61f5(float param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  *(float *)(in_ECX + 0xd8) = param_1;
  if (param_1 != -1.0) {
    fVar4 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    (**(code **)(*DAT_00c56840 + 0x14))(*(undefined4 *)(in_ECX + 0xd8));
    puVar1 = (undefined4 *)(**(code **)(*DAT_00c56840 + 100))();
    puVar3 = (undefined4 *)(in_ECX + 0xdc);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(*DAT_00c56840 + 0x14))((float)fVar4);
  }
  return;
}


