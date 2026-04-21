// Function: FUN_004f6e70
// Address: 004f6e70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_004f6e70(int param_1)

{
  int *piVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 1000) != -1) {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    if (piVar1 != (int *)0x0) {
      if (*(char *)(piVar1[0x13] + 0x52c) != '\0') {
        if (*(char *)(piVar1[0x13] + 0x52d) != '\0') {
          fVar2 = (float10)(**(code **)(*piVar1 + 0x108))();
          return fVar2 * (float10)*(float *)(&DAT_009581e8 + *(int *)(param_1 + 0x594) * 4) *
                 (float10)*(float *)(param_1 + 0x598);
        }
        fVar2 = (float10)(**(code **)(*piVar1 + 0x108))();
        return fVar2 * (float10)*(float *)(&DAT_0095823c + *(int *)(param_1 + 0x594) * 4) *
               (float10)*(float *)(param_1 + 0x598);
      }
      *(undefined4 *)(param_1 + 0x594) = 0;
    }
  }
  return (float10)_DAT_008c41ac;
}


