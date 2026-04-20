/*
 * Program: BF1942_r.exe
 * Function: FUN_006365d1
 * Entry: 006365d1
 * Naming: address-based
 */


void FUN_006365d1(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  in_ECX[1] = &PTR_LAB_00b68fd4;
  in_ECX[2] = &PTR_LAB_00b672cc;
  in_ECX[3] = &PTR_LAB_00b68fe8;
  in_ECX[4] = &PTR_LAB_00b69010;
  in_ECX[5] = &PTR_LAB_00b6902c;
  in_ECX[6] = &PTR_LAB_00b6903c;
  in_ECX[7] = &PTR_LAB_00b69050;
  in_ECX[8] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b69120;
  in_ECX[1] = &PTR_LAB_00b69108;
  in_ECX[2] = &PTR_LAB_00b690f8;
  in_ECX[3] = &PTR_LAB_00b690d0;
  in_ECX[4] = &PTR_LAB_00b690b4;
  in_ECX[5] = &PTR_LAB_00b690a4;
  in_ECX[6] = &PTR_LAB_00b69090;
  in_ECX[7] = &PTR_LAB_00b69078;
  in_ECX[8] = &PTR_LAB_00b69068;
  in_ECX[9] = param_1;
  puVar3 = (undefined4 *)(param_1 + 0x74);
  puVar4 = in_ECX + 10;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x14] = *(undefined4 *)(param_1 + 0x68);
  in_ECX[0x15] = *(undefined4 *)(param_1 + 0x6c);
  in_ECX[0x16] = *(undefined4 *)(param_1 + 0x70);
  *(undefined1 *)(in_ECX + 0x17) = 0xff;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  in_ECX[0x3c] = 0xbf800000;
  thunk_FUN_0042aa27();
  in_ECX[0x4d] = 0xffffffff;
  in_ECX[0x4e] = 0x437f0000;
  in_ECX[0x4f] = 0x437f0000;
  in_ECX[0x50] = 0;
  FUN_006c7650(in_ECX[9] + 0x48,0x144);
  fVar5 = (float10)FUN_00635bc4();
  in_ECX[0x13] = (float)fVar5;
  (*(code *)**(undefined4 **)in_ECX[9])();
  uVar1 = thunk_FUN_0041d2fd();
  in_ECX[0x2a] = uVar1;
  thunk_FUN_0042af41();
  FUN_00635e9b(in_ECX[9] + 0x68);
  return;
}


