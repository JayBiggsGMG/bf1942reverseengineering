/*
 * Program: BF1942_r.exe
 * Function: FUN_0094afa7
 * Entry: 0094afa7
 * Naming: address-based
 */


void FUN_0094afa7(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[1] = 0;
  uVar1 = FUN_0094ee7d(param_1);
  puVar2 = (undefined4 *)FUN_0094ee38(param_1,0x50);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0094ee80(param_1);
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  else {
    *puVar2 = FUN_0094a647;
    puVar2[1] = FUN_0094a743;
    puVar2[2] = FUN_0094a7d1;
    puVar2[3] = FUN_0094a863;
    puVar2[4] = FUN_0094a901;
    puVar2[5] = FUN_0094a962;
    puVar2[6] = FUN_0094a9c3;
    puVar2[7] = FUN_0094ac55;
    puVar2[8] = FUN_0094ad73;
    puVar2[9] = FUN_0094ae96;
    puVar2[10] = FUN_0094af77;
    puVar2[0xb] = uVar1;
    puVar3 = puVar2 + 0xf;
    iVar4 = 2;
    do {
      puVar3[-2] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0x50;
    param_1[1] = (int)puVar2;
  }
  return;
}


