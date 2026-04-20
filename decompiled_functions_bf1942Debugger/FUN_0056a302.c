/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a302
 * Entry: 0056a302
 * Naming: address-based
 */


float10 FUN_0056a302(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 1000) != -1) {
    piVar1 = (int *)(**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000));
    if (piVar1 != (int *)0x0) {
      if (*(char *)(piVar1[0x13] + 0x52c) != '\0') {
        if (*(char *)(piVar1[0x13] + 0x52d) == '\0') {
          fVar2 = (float10)(**(code **)(*piVar1 + 0x108))();
          fVar2 = fVar2 * (float10)*(float *)(&DAT_00bfca5c + *(int *)(in_ECX + 0x594) * 4);
        }
        else {
          fVar2 = (float10)(**(code **)(*piVar1 + 0x108))();
          fVar2 = fVar2 * (float10)*(float *)(&DAT_00bfca08 + *(int *)(in_ECX + 0x594) * 4);
        }
        return fVar2 * (float10)*(float *)(in_ECX + 0x598);
      }
      *(undefined4 *)(in_ECX + 0x594) = 0;
    }
  }
  return (float10)0.0;
}


