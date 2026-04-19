// Function: FUN_00802a40
// Address: 00802a40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00802a40(int param_1,int param_2)

{
  char cVar1;
  float10 fVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4) != 0) {
    FUN_00802950(param_2);
    fVar2 = (float10)FUN_008024f0(param_2);
    if (fVar2 <= (float10)_DAT_008d2a78) {
      FUN_00802210(param_2);
    }
    else {
      if ((((*(char *)(param_1 + 0x58) != '\0') ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4) + 0xc) != '\0')) ||
          (*(char *)(param_1 + 0x90) != '\0')) ||
         (*(char *)(param_2 + *(int *)(param_1 + 0x3c)) == '\0')) {
        FUN_008022a0(param_2);
        *(undefined1 *)(param_1 + 0x5a) = 1;
      }
      FUN_00802330(param_2,(float)fVar2);
    }
    cVar1 = FUN_00802820(param_2);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + *(int *)(param_1 + 0x4c)) = 1;
    }
  }
  return;
}


