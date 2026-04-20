/*
 * Program: BF1942_r.exe
 * Function: FUN_0068690a
 * Entry: 0068690a
 * Naming: address-based
 */


void FUN_0068690a(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *in_ECX;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  puVar1 = &DAT_00b77990;
  puVar2 = in_ECX + 0x13;
  do {
    iVar3 = 0x100;
    do {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while ((int)puVar1 < 0xb78990);
  iVar3 = 0;
  puVar1 = &DAT_00b77948;
  puVar2 = in_ECX;
  do {
    puVar2 = puVar2 + 1;
    uVar4 = 0;
    local_8 = 4;
    do {
      uVar4 = uVar4 << 8 | (uint)*(byte *)(iVar3 + param_1);
      iVar3 = iVar3 + 1;
      if ((int)param_2 <= iVar3) {
        iVar3 = 0;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    *puVar2 = *puVar1 ^ uVar4;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0xb77990);
  param_1 = 0;
  param_2 = 0;
  iVar3 = 9;
  puVar2 = in_ECX;
  do {
    FUN_006867a4(&param_1,&param_2);
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 2;
  } while (iVar3 != 0);
  puVar2 = in_ECX + 0x14;
  local_8 = 4;
  do {
    iVar3 = 0x80;
    do {
      FUN_006867a4(&param_1,&param_2);
      puVar2[-1] = param_1;
      *puVar2 = param_2;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined1 *)(in_ECX + 0x413) = 1;
  return;
}


