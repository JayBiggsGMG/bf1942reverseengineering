/*
 * Program: BF1942_r.exe
 * Function: FUN_0051cdbe
 * Entry: 0051cdbe
 * Naming: address-based
 */


uint FUN_0051cdbe(void)

{
  float10 fVar1;
  uint in_EAX;
  undefined2 extraout_var;
  int in_ECX;
  float10 fVar2;
  
  if (DAT_00c06104 != (int *)0x0) {
    in_EAX = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (in_EAX != 0) goto LAB_0051ce0a;
  }
  if (*(char *)(in_ECX + 0x70) != '\0') {
    fVar2 = (float10)FUN_00602944();
    fVar2 = fVar2 - (float10)*(double *)(in_ECX + 0x78);
    fVar1 = (float10)10.0;
    in_EAX = CONCAT22(extraout_var,
                      (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                      (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    *(undefined1 *)(in_ECX + 0x70) = 0;
    *(undefined8 *)(in_ECX + 0x78) = 0xc059000000000000;
  }
LAB_0051ce0a:
  return in_EAX & 0xffffff00;
}


