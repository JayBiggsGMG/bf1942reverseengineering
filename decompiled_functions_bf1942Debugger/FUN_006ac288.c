/*
 * Program: BF1942_r.exe
 * Function: FUN_006ac288
 * Entry: 006ac288
 * Naming: address-based
 */


void FUN_006ac288(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_84 [10];
  uint local_5c;
  undefined4 local_48;
  undefined4 local_1c;
  
  if ((param_1 < 1000) && (param_1 != 0)) {
    piVar1 = (int *)(in_ECX + 0x94);
    *(uint *)(in_ECX + 0x14 + *piVar1 * 4) = param_1;
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(in_ECX + 0x94) == 0x20) {
    *(int *)(in_ECX + 0x94) = 0;
    *(undefined1 *)(in_ECX + 0x11) = 1;
  }
  if (*(char *)(in_ECX + 0x11) != '\0') {
    puVar4 = (undefined4 *)(in_ECX + 0x14);
    puVar5 = local_84;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_006ac18b(0x20);
    *(undefined4 *)(in_ECX + 0x9c) = local_48;
    *(undefined4 *)(in_ECX + 0xa0) = local_1c;
    *(uint *)(in_ECX + 0x98) = local_5c;
    if ((param_1 <= local_5c) &&
       (uVar2 = ((param_1 >> 1) - param_3) + param_2, *(uint *)(in_ECX + 8) < uVar2)) {
      *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) + uVar2;
    }
  }
  return;
}


