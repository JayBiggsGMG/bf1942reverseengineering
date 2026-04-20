/*
 * Program: BF1942_r.exe
 * Function: FUN_00602e85
 * Entry: 00602e85
 * Naming: address-based
 */


void FUN_00602e85(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_c;
  uint local_8;
  
  local_8 = 0xffffff;
  iVar3 = 0x32;
  do {
    uVar4 = FUN_00602bda();
    local_c = (uint)((ulonglong)uVar4 >> 0x20);
    iVar1 = FUN_00602bda();
    local_c = iVar1 - (int)uVar4;
    puVar2 = &local_c;
    if (local_8 <= local_c) {
      puVar2 = &local_8;
    }
    iVar3 = iVar3 + -1;
    local_8 = *puVar2;
  } while (iVar3 != 0);
  return;
}


