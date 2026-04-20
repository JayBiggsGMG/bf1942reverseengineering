/*
 * Program: BF1942_r.exe
 * Function: FUN_00726d30
 * Entry: 00726d30
 * Naming: address-based
 */


void FUN_00726d30(float param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_c;
  uint local_8;
  
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  if ((((*(char *)(in_ECX + 0x60) != '\0') && (*(char *)(in_ECX + 0x61) != '\0')) && (param_4 != 0))
     && (DAT_00c4d2a8 != (int *)0x0)) {
    local_8 = 0;
    piVar4 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(2);
    if (piVar4 != (int *)0x0) {
      if (*(int *)(in_ECX + 0x1c) != 0) {
        iVar5 = thunk_FUN_00420276();
        (**(code **)(*DAT_00c285d8 + 0x48))(*(undefined4 *)(iVar5 + 0x4c));
      }
      do {
        cVar3 = thunk_FUN_00470099();
        FUN_00726a15(cVar3,0,param_4);
        if (cVar3 == ' ') {
          *(undefined4 *)(in_ECX + 0x50) = 0;
          *(undefined4 *)(in_ECX + 0x48) = 0;
          *(bool *)(in_ECX + 0x62) = *(char *)(in_ECX + 0x62) == '\0';
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
      } while (cVar3 != '\0');
      cVar3 = (**(code **)(*piVar4 + 0x28))(0x2f);
      if (cVar3 != '\0') {
        local_8 = 8;
      }
      cVar3 = (**(code **)(*piVar4 + 0x28))(0x38);
      if ((cVar3 != '\0') || (cVar3 = (**(code **)(*piVar4 + 0x28))(0xb8), cVar3 != '\0')) {
        local_8 = local_8 | 1;
      }
      cVar3 = (**(code **)(*piVar4 + 0x28))(0x1d);
      if ((cVar3 != '\0') || (cVar3 = (**(code **)(*piVar4 + 0x28))(0x9d), cVar3 != '\0')) {
        local_8 = local_8 | 2;
      }
      cVar3 = (**(code **)(*piVar4 + 0x28))(0x2a);
      if ((cVar3 != '\0') || (cVar3 = (**(code **)(*piVar4 + 0x28))(0x36), cVar3 != '\0')) {
        local_8 = local_8 | 4;
      }
      (**(code **)(*piVar4 + 0x28))(0x3b);
      (**(code **)(*piVar4 + 0x28))(0x3c);
      (**(code **)(*piVar4 + 0x28))(0x3d);
      (**(code **)(*piVar4 + 0x28))(0x3e);
      (**(code **)(*piVar4 + 0x28))(0x3f);
      (**(code **)(*piVar4 + 0x28))(0x40);
      (**(code **)(*piVar4 + 0x28))(0x41);
      (**(code **)(*piVar4 + 0x28))(0x42);
      (**(code **)(*piVar4 + 0x28))(0x43);
      (**(code **)(*piVar4 + 0x28))(0x44);
      (**(code **)(*piVar4 + 0x28))(0x57);
      (**(code **)(*piVar4 + 0x28))(0x58);
      (**(code **)(*piVar4 + 0x28))(0xc9);
      (**(code **)(*piVar4 + 0x28))(0xd1);
      (**(code **)(*piVar4 + 0x28))(0xcb);
      (**(code **)(*piVar4 + 0x28))(0xcd);
      (**(code **)(*piVar4 + 0x28))(200);
      (**(code **)(*piVar4 + 0x28))(0xd0);
      piVar4 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
      if (piVar4 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar4 + 0x4c))(1);
        if (cVar3 == '\0') {
          *(undefined1 *)(in_ECX + 100) = 0;
        }
        else if (*(char *)(in_ECX + 100) == '\0') {
          *(undefined1 *)(in_ECX + 100) = 1;
          *(undefined4 *)(in_ECX + 0x68) = 0x3e4ccccd;
        }
        else {
          fVar2 = *(float *)(in_ECX + 0x68) - param_1;
          *(float *)(in_ECX + 0x68) = fVar2;
          if (fVar2 < 0.0 != (fVar2 == 0.0)) {
            local_8 = local_8 + 0x10;
          }
        }
        uVar1 = *(undefined4 *)(in_ECX + 0x54);
        if ((local_8 & 4) != 0) {
          *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x5c);
        }
        if ((local_8 & 2) != 0) {
          *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x58);
        }
        fVar6 = (float10)(**(code **)(*piVar4 + 0x2c))(0,0);
        fVar7 = (float10)(**(code **)(*piVar4 + 0x2c))(1,0);
        fVar8 = (float10)1 / (float10)*(float *)(in_ECX + 0x54);
        local_c = (float)((float10)(float)fVar6 * fVar8 * (float10)param_1);
        fVar6 = fVar8 * -fVar7 * (float10)param_1;
        if (*(char *)(in_ECX + 99) != '\0') {
          fVar6 = -fVar6;
        }
        if (*(char *)(in_ECX + 0x62) == '\0') {
          for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
            *param_3 = 0;
            param_3 = param_3 + 1;
          }
          for (iVar5 = 0x2f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *param_2 = 0;
            param_2 = param_2 + 1;
          }
        }
        else {
          fVar6 = (float10)0;
          local_c = 0.0;
        }
        FUN_00725dd4(local_c + *(float *)(in_ECX + 0x44),
                     (float)(fVar6 + (float10)*(float *)(in_ECX + 0x48)),local_8,param_4);
        cVar3 = (**(code **)(*piVar4 + 0x50))(1);
        if (cVar3 != '\0') {
          FUN_0072644c(1,local_8,param_4);
        }
        cVar3 = (**(code **)(*piVar4 + 0x54))(1);
        if (cVar3 != '\0') {
          FUN_0072644c(0,local_8,param_4);
        }
        cVar3 = (**(code **)(*piVar4 + 0x50))(2);
        if (cVar3 != '\0') {
          FUN_00724f38(1,local_8,param_4);
        }
        cVar3 = (**(code **)(*piVar4 + 0x54))(2);
        if (cVar3 != '\0') {
          FUN_00724f38(0,local_8,param_4);
        }
        *(undefined4 *)(in_ECX + 0x54) = uVar1;
      }
    }
  }
  return;
}


