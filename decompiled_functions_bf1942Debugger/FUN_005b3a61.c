/*
 * Program: BF1942_r.exe
 * Function: FUN_005b3a61
 * Entry: 005b3a61
 * Naming: address-based
 */


void FUN_005b3a61(float param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  float10 fVar5;
  
  fVar1 = param_1;
  FUN_005c8eab(param_1);
  *in_ECX = &PTR_LAB_00b57680;
  in_ECX[0x1b] = &PTR_LAB_00b5766c;
  in_ECX[0x47] = &PTR_LAB_00b5764c;
  in_ECX[0x60] = 1;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  thunk_FUN_0047b131(0);
  in_ECX[0x6a] = 0;
  in_ECX[0x72] = 1;
  in_ECX[0x6b] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x6c] = 0;
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  in_ECX[0x7c] = 0xbf800000;
  in_ECX[0x7d] = 0xbf800000;
  in_ECX[0x7e] = 0xbf800000;
  thunk_FUN_0042a31f(0);
  *(undefined1 *)(in_ECX + 0x8a) = 0;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  in_ECX[0x88] = 0;
  *(undefined1 *)((int)in_ECX + 0x239) = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8f] = 0;
  FUN_005b2330(0);
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0x3f800000;
  in_ECX[0x9a] = 0;
  in_ECX[0x9d] = 0x759dc150;
  *(undefined1 *)(in_ECX + 0x9e) = 0;
  in_ECX[0x9f] = 0;
  *(undefined1 *)(in_ECX + 0xa1) = 1;
  in_ECX[0xa0] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xa4] = 0;
  *(undefined1 *)(in_ECX + 0xb1) = 0;
  *(undefined1 *)((int)in_ECX + 0x2c5) = 0;
  *(undefined1 *)((int)in_ECX + 0x2c6) = 0;
  *(undefined1 *)(in_ECX + 0xb3) = 0;
  *(undefined1 *)((int)in_ECX + 0x2cd) = 0;
  in_ECX[0xaf] = 0;
  in_ECX[0xb0] = 0;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 0;
  *(undefined1 *)((int)in_ECX + 0x2c7) = 1;
  *(undefined1 *)((int)in_ECX + 0x2ce) = 1;
  puVar2 = in_ECX + 0xa5;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (*(int *)((int)fVar1 + 0x53c) == -1) {
    thunk_FUN_00482052();
    if (*(int *)((int)fVar1 + 0x3a0) != -1) {
      if (*(char *)((int)fVar1 + 0x398) != '\0') {
        param_1 = 0.0;
        thunk_FUN_0048362f(&param_1);
      }
      param_1 = 0.0;
      if (0 < *(int *)((int)fVar1 + 0x3a0)) {
        do {
          thunk_FUN_0048362f((int)fVar1 + 0x394);
          param_1 = (float)((int)param_1 + 1);
        } while ((int)param_1 < *(int *)((int)fVar1 + 0x3a0));
      }
      goto LAB_005b3cbe;
    }
    puVar2 = (undefined4 *)((int)fVar1 + 0x394);
  }
  else {
    param_1 = -NAN;
    puVar2 = &param_1;
  }
  thunk_FUN_0048362f(puVar2);
LAB_005b3cbe:
  uVar3 = FUN_005b13c2();
  in_ECX[0xb2] = uVar3;
  uVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))((int)fVar1 + 0x2dc);
  in_ECX[0x6d] = uVar3;
  uVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))((int)fVar1 + 0x2f8);
  in_ECX[0x6e] = uVar3;
  uVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))((int)fVar1 + 0x314);
  in_ECX[0x6f] = uVar3;
  uVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))((int)fVar1 + 0x330);
  in_ECX[0x70] = uVar3;
  uVar3 = (**(code **)(*DAT_00c285d8 + 0x2c))((int)fVar1 + 0x34c);
  in_ECX[0x71] = uVar3;
  if ((int *)in_ECX[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6d] + 0x38))();
  }
  if ((int *)in_ECX[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6e] + 0x38))();
  }
  if ((int *)in_ECX[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x6f] + 0x38))();
  }
  if ((int *)in_ECX[0x71] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x71] + 0x38))();
  }
  if ((int *)in_ECX[0x70] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x70] + 0x38))();
  }
  FUN_005b2db5();
  in_ECX[0x88] = *(undefined4 *)((int)fVar1 + 0x2c8);
  if ((int *)in_ECX[0x44] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
  }
  *(undefined1 *)((int)in_ECX + 0x256) = 1;
  in_ECX[0x97] = 0x3f800000;
  in_ECX[0x96] = 0;
  in_ECX[0x99] = 1.0 / *(float *)((int)fVar1 + 0x3ac);
  FUN_005b0923(0);
  iVar4 = FUN_00574c54();
  if (iVar4 == 0) {
    FUN_0056894c(&DAT_00bfe358);
  }
  else {
    fVar5 = (float10)FUN_0056894c(&DAT_00bfe358);
    param_1 = (float)fVar5;
    FUN_00574c54();
  }
  uVar3 = FUN_00921ea8();
  in_ECX[0x90] = uVar3;
  return;
}


