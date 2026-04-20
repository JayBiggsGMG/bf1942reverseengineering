/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a252
 * Entry: 0083a252
 * Naming: address-based
 */


float10 FUN_0083a252(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (0.0 < *(float *)(in_ECX + 0x1b8)) {
    fVar4 = (float10)*(float *)(in_ECX + 0x1b8);
  }
  else {
    piVar1 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
    if (piVar1 != (int *)0x0) {
      if (piVar1 + 9 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)piVar1[9];
      }
      if (piVar3 != (int *)0x0) {
        local_14 = 0.0;
        local_10 = 0.0;
        puVar5 = local_20;
        local_c = 0.0;
        uVar2 = (**(code **)(*piVar3 + 0x28))(puVar5,&local_14);
        (**(code **)(*piVar1 + 0x24))(uVar2);
        thunk_FUN_0046e40e(uVar2,puVar5);
        fVar4 = (float10)thunk_FUN_004273e3(local_c * local_c +
                                            local_10 * local_10 + local_14 * local_14);
        local_8 = (float)fVar4;
        fVar4 = (float10)(**(code **)(*piVar3 + 0x2c))();
        fVar4 = (float10)FUN_004ef93d(0x3f000000,(float)(fVar4 - (float10)local_8));
        *(float *)(in_ECX + 0x1b8) = (float)(fVar4 * (float10)0.99);
        return fVar4 * (float10)0.99;
      }
    }
    fVar4 = (float10)0.0;
  }
  return fVar4;
}


