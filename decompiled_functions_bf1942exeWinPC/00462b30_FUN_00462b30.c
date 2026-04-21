// Function: FUN_00462b30
// Address: 00462b30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00462b30(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(float *)(param_1 + 0xa0) = param_2;
  puVar3 = *(undefined4 **)(DAT_00971eac + 0x228);
  if (puVar3 != *(undefined4 **)(DAT_00971eac + 0x22c)) {
    do {
      iVar2 = (**(code **)(*DAT_0095f8d4 + 0x24))(*puVar3);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar2 + 0x94) + 0x30))(param_2);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(DAT_00971eac + 0x22c));
  }
  fVar1 = param_2 * _DAT_008d5c04;
  if (fVar1 <= _DAT_008c3f48) {
    *(float *)(param_1 + 0xb0) = fVar1;
    *(float *)(param_1 + 0xb4) = param_2;
    return;
  }
  *(float *)(param_1 + 0xb0) = fVar1 - _DAT_008c3f48;
  *(float *)(param_1 + 0xb4) = param_2 - _DAT_008c3f48;
  return;
}


