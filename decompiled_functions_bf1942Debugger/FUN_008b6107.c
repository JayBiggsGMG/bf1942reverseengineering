/*
 * Program: BF1942_r.exe
 * Function: FUN_008b6107
 * Entry: 008b6107
 * Naming: address-based
 */


void FUN_008b6107(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int *piVar6;
  float10 fVar7;
  
  FUN_008ad05f();
  in_ECX[9] = param_4;
  in_ECX[10] = param_5;
  in_ECX[0xb] = param_6;
  *in_ECX = &PTR_LAB_00bb1740;
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x10] = param_9;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(uVar2);
  in_ECX[4] = param_10;
  FUN_008ad0bb(in_ECX);
  if (piVar3 == (int *)0xffffffdc) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)piVar3[0xb];
  }
  iVar4 = *piVar3;
  uVar2 = (**(code **)(*piVar6 + 0x10))();
  fVar7 = (float10)(**(code **)(iVar4 + 0x1c))(uVar2);
  in_ECX[0x13] = (float)fVar7;
  in_ECX[2] = param_7;
  in_ECX[3] = param_8;
  iVar4 = (**(code **)(*piVar3 + 0x24))();
  uVar2 = *(undefined4 *)(iVar4 + 0x28);
  uVar1 = *(undefined4 *)(iVar4 + 0x20);
  in_ECX[0x15] = *(undefined4 *)(iVar4 + 0x24);
  in_ECX[0x14] = uVar1;
  in_ECX[0x16] = uVar2;
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x24))();
  uVar2 = puVar5[2];
  uVar1 = *puVar5;
  in_ECX[0x1b] = puVar5[1];
  in_ECX[0x1a] = uVar1;
  in_ECX[0x1c] = uVar2;
  iVar4 = (**(code **)(*piVar3 + 0x24))();
  uVar2 = *(undefined4 *)(iVar4 + 0x18);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  in_ECX[0x18] = *(undefined4 *)(iVar4 + 0x14);
  in_ECX[0x17] = uVar1;
  in_ECX[0x19] = uVar2;
  return;
}


