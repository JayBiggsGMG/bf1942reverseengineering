/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0621
 * Entry: 008c0621
 * Naming: address-based
 */


void FUN_008c0621(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_ECX;
  int *piVar5;
  float10 fVar6;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_008ad05f();
  in_ECX[0xb] = 0;
  in_ECX[6] = param_4;
  in_ECX[7] = param_3;
  in_ECX[0xe] = param_2;
  *in_ECX = &PTR_LAB_00bb35e8;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = param_5;
  local_c = 0;
  local_8 = 0;
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(uVar2);
  (**(code **)(*piVar3 + 0x28))(local_18);
  FUN_00847041();
  FUN_0070d050();
  FUN_008470e2();
  iVar4 = (**(code **)(*piVar3 + 0x24))();
  uVar2 = *(undefined4 *)(iVar4 + 0x18);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  in_ECX[0x20] = *(undefined4 *)(iVar4 + 0x14);
  in_ECX[0x1f] = uVar1;
  in_ECX[0x21] = uVar2;
  iVar4 = (**(code **)(*piVar3 + 0x24))();
  uVar2 = *(undefined4 *)(iVar4 + 0x18);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  in_ECX[0x1d] = *(undefined4 *)(iVar4 + 0x14);
  in_ECX[0x1c] = uVar1;
  in_ECX[0x1e] = uVar2;
  in_ECX[4] = param_9;
  FUN_008ad0bb(in_ECX);
  if (piVar3 == (int *)0xffffffdc) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)piVar3[0xb];
  }
  iVar4 = *piVar3;
  uVar2 = (**(code **)(*piVar5 + 0x10))();
  fVar6 = (float10)(**(code **)(iVar4 + 0x1c))(uVar2);
  in_ECX[0xf] = (float)fVar6;
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  return;
}


