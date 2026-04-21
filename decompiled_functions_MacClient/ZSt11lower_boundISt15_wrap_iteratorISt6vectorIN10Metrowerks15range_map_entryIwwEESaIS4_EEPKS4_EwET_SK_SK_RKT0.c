/*
 * Program: Battlefield 1942
 * Function: __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwwEESaIS4_EEPKS4_EwET_SK_SK_RKT0_
 * Entry: 008ef52c
 * Naming: semantic
 */


void __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwwEESaIS4_EEPKS4_EwET_SK_SK_RKT0_
               (int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_3 - param_2;
  iVar1 = ((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0);
  while (iVar4 = iVar1, 0 < iVar4) {
    iVar1 = iVar4 / 2;
    iVar3 = param_2 + iVar1 * 0x10;
    if (*(int *)(iVar3 + 4) < *param_4) {
      param_2 = iVar3 + 0x10;
      iVar1 = iVar4 - (iVar1 + 1);
    }
  }
  *param_1 = param_2;
  return;
}


