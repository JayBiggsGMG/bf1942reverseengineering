/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1db6
 * Entry: 008e1db6
 * Naming: address-based
 */


undefined4 FUN_008e1db6(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  if (*(float *)(in_ECX + 0x1c) <= param_3 - *(float *)(in_ECX + 0x20)) {
    *(float *)(in_ECX + 0x20) = param_3;
    if (param_1 <= *(float *)(in_ECX + 0xc)) {
      if (*(float *)(in_ECX + 0x18) <= param_2) {
        uVar2 = *(undefined4 *)(in_ECX + 4);
      }
      else {
        uVar2 = *(undefined4 *)(in_ECX + 0x10);
      }
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 8);
    }
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
    piVar1 = DAT_00d35248;
    fVar3 = (float10)(**(code **)(*DAT_00d35248 + 0xb0))(*param_4,param_4[2]);
    fVar4 = (float10)(**(code **)(*piVar1 + 0x98))(*param_4,param_4[2]);
    if ((float10)(float)fVar3 - fVar4 <= (float10)0.4) {
      if (((float10)0.0 < (float10)(float)fVar3 - fVar4) && (*(int *)(in_ECX + 0x14) == 3)) {
        *(undefined4 *)(in_ECX + 0x14) = 2;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x14) = 1;
    }
  }
  return *(undefined4 *)(in_ECX + 0x14);
}


