/*
 * Program: BF1942_r.exe
 * Function: FUN_005f5a31
 * Entry: 005f5a31
 * Naming: address-based
 */


void FUN_005f5a31(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  FUN_0050f9bb(param_3);
  FUN_005f55b7();
  FUN_005f55b7();
  FUN_005f556f(in_ECX[0x29]);
  FUN_005f556f(in_ECX[0x29]);
  FUN_005f556f(in_ECX[0x29]);
  in_ECX[0x29] = in_ECX[0x29] + 1;
  bVar1 = *(byte *)(in_ECX + 0x2d);
  bVar2 = (**(code **)(*in_ECX + 0x6c))();
  *(byte *)(in_ECX + 0x2d) = bVar2 | bVar1 & 0x80;
  fVar4 = (float10)(**(code **)(*DAT_00c25a68 + 0x58))(param_5);
  fVar5 = (float10)(**(code **)(*DAT_00c25a68 + 0x58))(param_6);
  in_ECX[0x2a] = (int)(float)((fVar5 + (float10)(float)fVar4) * (float10)0.5);
  fVar4 = (float10)(**(code **)(*DAT_00c25a68 + 0x5c))(param_5);
  fVar5 = (float10)(**(code **)(*DAT_00c25a68 + 0x5c))(param_6);
  in_ECX[0x2b] = (int)(float)((fVar5 + (float10)(float)fVar4) * (float10)0.5);
  fVar4 = (float10)(**(code **)(*DAT_00c25a68 + 0x60))(param_5);
  fVar5 = (float10)(**(code **)(*DAT_00c25a68 + 0x60))(param_6);
  in_ECX[0x2c] = (int)(float)((fVar5 + (float10)(float)fVar4) * (float10)0.5);
  piVar3 = (int *)(**(code **)(*in_ECX + 0x80))();
  if ((piVar3 != (int *)0x0) && (piVar3 != in_ECX)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))();
    in_ECX[8] = *piVar3;
    in_ECX[9] = piVar3[1];
    in_ECX[10] = piVar3[2];
  }
  return;
}


