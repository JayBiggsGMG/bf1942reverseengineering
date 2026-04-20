/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc2be
 * Entry: 005bc2be
 * Naming: address-based
 */


void FUN_005bc2be(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_ECX;
  float10 extraout_ST0;
  undefined4 uVar6;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  FUN_005ad847(param_1);
  in_ECX[0x47] = param_1;
  *in_ECX = &PTR_LAB_00b586c0;
  in_ECX[0x1b] = &PTR_LAB_00b586ac;
  in_ECX[0x48] = *(undefined4 *)(param_1 + 0x1e8);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b131(0);
  thunk_FUN_0047b1a5(0);
  thunk_FUN_0047b1a5(0);
  FUN_004daa00(0);
  FUN_005bc030(in_ECX[0x47] + 0x200);
  uVar6 = 0;
  uVar1 = thunk_FUN_00473733(0);
  FUN_00515c90(uVar1,uVar6);
  uVar6 = 0;
  uVar1 = thunk_FUN_00473733(0);
  FUN_005166f4(uVar1,uVar6);
  local_8 = 0;
  iVar2 = thunk_FUN_00473733();
  if (iVar2 != 0) {
    do {
      *(undefined4 *)(in_ECX[0x52] + local_8 * 4) = 0;
      local_8 = local_8 + 1;
      uVar3 = thunk_FUN_00473733();
    } while (local_8 < uVar3);
  }
  iVar2 = in_ECX[0x47];
  uVar1 = FUN_00921ea8();
  in_ECX[0x55] = uVar1;
  FUN_005bc030(iVar2 + 0x274);
  local_8 = 0;
  iVar2 = thunk_FUN_00473733();
  if (iVar2 != 0) {
    local_c = 0;
    do {
      piVar4 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(*(int *)(in_ECX[0x47] + 0x268) + local_c);
      if (piVar4 == (int *)0x0) {
        local_10 = 0xffffffff;
      }
      else {
        local_10 = (**(code **)(*piVar4 + 0x1c))();
      }
      FUN_0051667b(&local_10);
      local_8 = local_8 + 1;
      local_c = local_c + 0x1c;
      uVar3 = thunk_FUN_00473733();
    } while (local_8 < uVar3);
  }
  if (*(float *)(param_1 + 0x250) == 0.0) {
    *(undefined1 *)((int)in_ECX + 0x17e) = 0;
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x17e) = 1;
  }
  iVar2 = thunk_FUN_00473733();
  *(bool *)(in_ECX + 0x5f) = iVar2 != 0;
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (iVar2 != 0) {
    iVar2 = rand();
    iVar5 = FUN_00921ea8();
    in_ECX[0x60] = (float)((float10)(iVar2 % iVar5) / extraout_ST0);
    FUN_0050050a(0x1000,2);
  }
  return;
}


