/*
 * Program: BF1942_r.exe
 * Function: FUN_008176db
 * Entry: 008176db
 * Naming: address-based
 */


uint FUN_008176db(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x14);
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x18)) {
      *param_2 = 0;
      return (uint)param_2 & 0xffffff00;
    }
    cVar2 = FUN_00831d48(param_1);
    if (cVar2 != '\0') break;
    puVar3 = puVar3 + 1;
  }
  uVar1 = *puVar3;
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


