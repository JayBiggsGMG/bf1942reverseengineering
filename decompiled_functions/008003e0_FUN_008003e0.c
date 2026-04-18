// Function: FUN_008003e0
// Address: 008003e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_008003e0(void)

{
  float *pfVar1;
  float *pfVar2;
  int *unaff_retaddr;
  undefined1 local_18 [8];
  undefined1 auStack_10 [16];
  
  if (DAT_009bfdcc != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*DAT_009bfdcc + 0x2c))(local_18);
    pfVar2 = (float *)(**(code **)(*unaff_retaddr + 0x28))(auStack_10);
    return SQRT(((float10)pfVar2[2] - (float10)pfVar1[2]) *
                ((float10)pfVar2[2] - (float10)pfVar1[2]) +
                ((float10)pfVar2[1] - (float10)pfVar1[1]) *
                ((float10)pfVar2[1] - (float10)pfVar1[1]) +
                ((float10)*pfVar2 - (float10)*pfVar1) * ((float10)*pfVar2 - (float10)*pfVar1));
  }
  return (float10)_DAT_008c41ac;
}


