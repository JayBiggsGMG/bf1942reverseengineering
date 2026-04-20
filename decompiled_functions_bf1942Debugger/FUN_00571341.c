/*
 * Program: BF1942_r.exe
 * Function: FUN_00571341
 * Entry: 00571341
 * Naming: address-based
 */


void FUN_00571341(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *in_ECX;
  
  if (param_1 != (int *)0x0) {
    in_ECX[0xbe] = (int)param_1;
    iVar4 = *param_1;
    uVar3 = (**(code **)(*in_ECX + 0x2c))();
    (**(code **)(iVar4 + 0x3c))(in_ECX + -0x48,uVar3);
    FUN_0056e39a(1);
    if (in_ECX[0x5e] != 0) {
      FUN_006ad1a3();
      FUN_006ad7da(0,0xffffffff);
      FUN_006ae12e();
    }
    FUN_0056b7fb();
    in_ECX[100] = 0;
    *(undefined1 *)(in_ECX + 0x53) = 1;
    in_ECX[0x65] = 0;
    in_ECX[0x66] = 0;
    in_ECX[0x67] = 0;
    iVar4 = thunk_FUN_004204e0();
    in_ECX[0x11b] = *(int *)(iVar4 + 0xac);
    iVar4 = FUN_0057b6bd();
    if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x58) + 0x20))(param_1[0x2b]);
    }
    cVar2 = (**(code **)(*(int *)in_ECX[0xbe] + 0x58))();
    if (cVar2 != '\0') {
      uVar5 = rand();
      fVar1 = (float)(uVar5 & 0x1f) * 0.009677419 + 0.7;
      in_ECX[0xc] = (int)fVar1;
      if (1.0 < fVar1) {
        in_ECX[0xc] = 0x3f800000;
      }
    }
    if (in_ECX[0xb2] != -1) {
      piVar6 = (int *)(**(code **)(in_ECX[-1] + 0x14))(in_ECX[0xb2]);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(0xc49c);
        (**(code **)(*piVar6 + 0x24))();
      }
    }
  }
  return;
}


