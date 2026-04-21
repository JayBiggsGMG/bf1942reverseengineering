/*
 * Program: Battlefield 1942
 * Function: GameDisplay::EqualGameDisplayInfo
 * Entry: 00008544
 * Naming: semantic
 */


/* GameDisplay::EqualGameDisplayInfo(GameDisplay::GameDisplayInfo const*,
   GameDisplay::GameDisplayInfo const*) */

ulonglong GameDisplay::EqualGameDisplayInfo(GameDisplayInfo *param_1,GameDisplayInfo *param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    return (ulonglong)(LZCOUNT(*(undefined4 *)param_2) << 0x20) >> 0x25;
  }
  if (iVar1 == 1) {
    uVar2 = 0;
    if (((((*(int *)param_2 == 1) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
         (*(short *)(param_1 + 8) == *(short *)(param_2 + 8))) &&
        ((*(short *)(param_1 + 10) == *(short *)(param_2 + 10) &&
         (*(short *)(param_1 + 0xc) == *(short *)(param_2 + 0xc))))) &&
       ((*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10) &&
        (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))))) {
      uVar2 = 1;
    }
    return uVar2;
  }
  if (iVar1 == 2) {
    uVar2 = 0;
    if ((((*(int *)param_2 == 2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
        (*(short *)(param_1 + 8) == *(short *)(param_2 + 8))) &&
       (((*(short *)(param_1 + 10) == *(short *)(param_2 + 10) &&
         (*(short *)(param_1 + 0xc) == *(short *)(param_2 + 0xc))) &&
        ((*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14) &&
         ((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18) &&
          (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))))))))) {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


