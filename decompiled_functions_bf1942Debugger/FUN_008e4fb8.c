/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4fb8
 * Entry: 008e4fb8
 * Naming: address-based
 */


undefined4 FUN_008e4fb8(undefined4 param_1,float *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0xffffffff;
  if (param_4 == 1) {
    if (*(char *)(in_ECX + 0xac) != '\0') {
      *(char *)(in_ECX + 0xac) = '\0';
      return 0;
    }
    pfVar4 = (float *)FUN_008ff322();
    local_8 = pfVar4[1];
    if (((*pfVar4 < ((param_2[2] + *param_2) -
                    (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0xb0))) -
                    *(float *)(in_ECX + 0xb0)) &&
        (fVar2 = *(float *)(in_ECX + 0x18) * 1.5, (fVar2 + param_2[1]) - 10.0 < local_8)) &&
       (local_8 < ((param_2[3] + param_2[1]) - fVar2) + 10.0)) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + 8);
      iVar5 = FUN_008e46c0();
      if (iVar1 <= iVar5) {
        if ((((*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x44) < 1.0) &&
             (*(float *)(in_ECX + 0x40) != 0.0)) &&
            ((*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x40) < 1.0 &&
             ((*(char *)(in_ECX + 0x78) != '\0' && (cVar3 = FUN_008e3866(), cVar3 != '\0')))))) &&
           (*(int *)(in_ECX + 0x48) == iVar1)) {
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_20 = 1;
          local_10 = 0;
          if (*(int **)(in_ECX + 0x34) != (int *)0x0) {
            (**(code **)(**(int **)(in_ECX + 0x34) + 0x40))(param_1,param_2,param_3,&local_20);
          }
          *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x44) = 0;
          *(undefined4 *)(in_ECX + 0x40) = 0;
          *(undefined4 *)(in_ECX + 0x3c) = 0;
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x3c);
      }
    }
  }
  return 1;
}


