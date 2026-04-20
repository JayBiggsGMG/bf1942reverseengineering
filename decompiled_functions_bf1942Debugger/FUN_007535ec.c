/*
 * Program: BF1942_r.exe
 * Function: FUN_007535ec
 * Entry: 007535ec
 * Naming: address-based
 */


void FUN_007535ec(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  double local_c;
  
  in_ECX[1] = &PTR_LAB_00b68fd4;
  in_ECX[2] = &PTR_LAB_00b672cc;
  in_ECX[3] = &PTR_LAB_00af4ff8;
  in_ECX[4] = &PTR_LAB_00b68fe8;
  *in_ECX = &PTR_LAB_00b89058;
  in_ECX[1] = &PTR_LAB_00b89044;
  in_ECX[2] = &PTR_LAB_00b89034;
  in_ECX[3] = &PTR_LAB_00b89024;
  in_ECX[4] = &PTR_LAB_00b88ffc;
  in_ECX[5] = 1;
  in_ECX[6] = param_1;
  puVar2 = (undefined4 *)(param_1 + 0x60);
  puVar4 = in_ECX + 7;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x84);
  puVar4 = in_ECX + 0x10;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x22] = *(undefined4 *)(param_1 + 0x11c);
  in_ECX[0x23] = *(undefined4 *)(param_1 + 0x120);
  in_ECX[0x24] = *(undefined4 *)(param_1 + 0x124);
  *(undefined1 *)((int)in_ECX + 0x9a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x99) = 0xff;
  *(undefined1 *)(in_ECX + 0x26) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x9b) = 0xff;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  *(undefined1 *)((int)in_ECX + 0x166) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x165) = 0xff;
  *(undefined1 *)(in_ECX + 0x59) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x167) = 0xff;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  uVar1 = thunk_FUN_0041d2fd();
  in_ECX[0x27] = uVar1;
  thunk_FUN_0042af41();
  fVar5 = (float10)FUN_00635bc4();
  in_ECX[0x21] = (float)fVar5;
  puVar2 = (undefined4 *)FUN_00634cdf(&local_18);
  in_ECX[0x19] = *puVar2;
  in_ECX[0x1a] = puVar2[1];
  in_ECX[0x1b] = puVar2[2];
  fVar5 = (float10)FUN_0068e1b9();
  in_ECX[0x1c] = (float)fVar5;
  if (fVar5 == (float10)0.0) {
    local_1c = 1.0;
    local_18 = 1.0;
    local_14 = 1.0;
  }
  else {
    local_1c = 1.0 / ((float)in_ECX[0x13] - (float)in_ECX[0x10]);
    local_18 = 1.0 / ((float)in_ECX[0x14] - (float)in_ECX[0x11]);
    local_14 = 1.0 / ((float)in_ECX[0x15] - (float)in_ECX[0x12]);
  }
  local_10 = 1.0;
  in_ECX[0x1d] = local_1c;
  in_ECX[0x1e] = local_18;
  in_ECX[0x1f] = local_14;
  in_ECX[0x20] = 0x3f800000;
  (*(code *)**(undefined4 **)in_ECX[6])();
  FUN_00751b7d(in_ECX[6] + 0x128);
  iVar3 = in_ECX[6];
  local_18 = *(float *)(iVar3 + 0x11c);
  local_14 = *(float *)(iVar3 + 0x120);
  local_10 = *(float *)(iVar3 + 0x124);
  local_c = (double)local_18;
  iVar3 = rand();
  local_18 = (float)local_c - (float)(iVar3 % 0xff) * 0.002352941 * 0.3;
  local_c = (double)local_14;
  iVar3 = rand();
  local_14 = (float)local_c - (float)(iVar3 % 0xff) * 0.002352941 * 0.3;
  local_c = (double)local_10;
  iVar3 = rand();
  local_10 = (float)local_c - (float)(iVar3 % 0xff) * 0.002352941 * 0.3;
  FUN_00752b16(&local_18);
  *(undefined1 *)(in_ECX + 0x56) = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  (**(code **)(*DAT_00c54454 + 0x14))();
  iVar3 = thunk_FUN_00494e6c(0x20);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00751876();
  }
  in_ECX[0x5d] = uVar1;
  FUN_0075290f();
  return;
}


