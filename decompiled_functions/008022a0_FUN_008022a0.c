// Function: FUN_008022a0
// Address: 008022a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008022a0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x2c));
  if ((iVar1 != 0) &&
     ((pcVar2 = (char *)(*(int *)(param_1 + 0x3c) + param_2), *pcVar2 == '\0' ||
      (*(char *)(iVar1 + 0xc) == '\0')))) {
    *pcVar2 = '\x01';
    pcVar2 = (char *)(*(int *)(param_1 + 0x4c) + param_2);
    if ((*pcVar2 == '\0') ||
       ((*(char *)(*(int *)(param_2 * 4 + *(int *)(param_1 + 0x2c)) + 0xc) != '\0' &&
        (*(float *)(param_1 + 0x88) < _DAT_008c41ac)))) {
      *pcVar2 = '\x01';
      FUN_007fc1b0();
      FUN_007fcc80();
      FUN_007fcd90();
    }
  }
  return;
}


