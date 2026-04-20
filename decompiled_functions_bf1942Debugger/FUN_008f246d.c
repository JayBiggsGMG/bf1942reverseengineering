/*
 * Program: BF1942_r.exe
 * Function: FUN_008f246d
 * Entry: 008f246d
 * Naming: address-based
 */


undefined1 FUN_008f246d(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  char local_104 [256];
  
  cVar2 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  if (cVar2 == '\0') {
    return 0;
  }
  param_4 = param_4 + (float)in_ECX[0x1a];
  in_ECX[0x1a] = (int)param_4;
  if (*(char *)((int)in_ECX + 0x7e) == '\0') {
    if (0.4 <= param_4) {
      in_ECX[0x1a] = -0x41333333;
    }
  }
  else if (0.8 <= param_4) {
    in_ECX[0x1a] = -0x40b33333;
  }
  iVar1 = in_ECX[0x1e];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (**(code **)(*in_ECX + 0x74))(param_1,param_3,param_2,in_ECX[0x1c],1,1);
    }
    else {
      if (iVar1 != 2) goto LAB_008f2517;
      (**(code **)(*in_ECX + 0x80))(param_1,param_3,param_2,in_ECX[0x1d],1,1);
    }
    in_ECX[0x1e] = 0;
  }
LAB_008f2517:
  if (((int *)in_ECX[0x12] != (int *)0x0) && (in_ECX[0x11] != 0)) {
    if ((char)in_ECX[0x20] != '\0') {
      (**(code **)(*(int *)in_ECX[0x12] + 0x5c))(param_1);
      uVar3 = FUN_00921ea8();
      sprintf(local_104,"%d",uVar3);
      (**(code **)(*(int *)in_ECX[0x11] + 0x54))(param_1,local_104);
      *(undefined1 *)(in_ECX + 0x20) = 0;
    }
    if ((char)in_ECX[0x1b] == '\0') {
      fVar4 = (float10)(**(code **)(*(int *)in_ECX[0x12] + 0x5c))(param_1);
      if (fVar4 != (float10)(float)in_ECX[0x21]) {
        (**(code **)(*(int *)in_ECX[0x12] + 0x5c))(param_1);
        uVar3 = FUN_00921ea8();
        sprintf(local_104,"%d",uVar3);
        (**(code **)(*(int *)in_ECX[0x11] + 0x54))(param_1,local_104);
      }
      (**(code **)(*(int *)in_ECX[0x12] + 0x5c))(param_1);
      in_ECX[0x21] = (int)(float)extraout_ST0;
      if ((in_ECX[0x17] != -1) || (in_ECX[0x16] != -1)) {
        fVar4 = (float10)(**(code **)(*(int *)in_ECX[0x12] + 0x5c))(param_1);
        if ((float10)in_ECX[0x17] < fVar4) {
          fVar4 = (float10)in_ECX[0x17];
        }
        if (fVar4 < (float10)in_ECX[0x16]) {
          fVar4 = (float10)in_ECX[0x16];
        }
        (**(code **)(*(int *)in_ECX[0x12] + 0x4c))(param_1,(float)fVar4);
        (**(code **)(*(int *)in_ECX[0x11] + 0x5c))(param_1);
        iVar1 = in_ECX[0x17];
        if ((iVar1 != -1) && ((float10)iVar1 < extraout_ST0_00)) {
          sprintf(local_104,"%d",iVar1);
          (**(code **)(*(int *)in_ECX[0x11] + 0x54))(param_1,local_104);
        }
      }
    }
  }
  return 1;
}


