// Function: FUN_004606b0
// Address: 004606b0


void __thiscall FUN_004606b0(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  
  fVar1 = *(float *)(&DAT_009c938c + param_1 * 4);
  (&DAT_009c015d)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (fVar1 != param_2) {
    *(float *)(&DAT_009c938c + param_1 * 4) = param_2;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,0x13,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x6d + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x6d;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x6d) = 1;
    *(float *)(DAT_009c017c + 0x7e4 + param_1 * 4) = param_2;
    return;
  }
  *(float *)(DAT_009c017c + 0x7e4 + param_1 * 4) = param_2;
  return;
}


