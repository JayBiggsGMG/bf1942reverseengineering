// Function: FUN_00740da0
// Address: 00740da0


void __fastcall FUN_00740da0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_009361f8;
  local_4 = param_1;
  if (param_1[1] != 0) {
    FUN_0045bb60(param_1[1]);
  }
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  if (param_1[4] != 0) {
    FUN_0045bb60(param_1[4]);
  }
  FUN_005aa760(&local_4,*(undefined4 *)param_1[0x40],(undefined4 *)param_1[0x40]);
  FUN_0045bb60(param_1[0x40]);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  iVar1 = 2;
  puVar2 = param_1 + 0x1d;
  do {
    FUN_005aa760(&local_4,*(undefined4 *)puVar2[-2],(undefined4 *)puVar2[-2]);
    FUN_0045bb60(puVar2[-2]);
    iVar1 = iVar1 + -1;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + -3;
  } while (iVar1 != 0);
  iVar1 = 2;
  puVar2 = param_1 + 0x17;
  do {
    FUN_005aa760(&local_4,*(undefined4 *)puVar2[-2],(undefined4 *)puVar2[-2]);
    FUN_0045bb60(puVar2[-2]);
    iVar1 = iVar1 + -1;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + -3;
  } while (iVar1 != 0);
  iVar1 = 2;
  puVar2 = param_1 + 0x11;
  do {
    FUN_005aa760(&local_4,*(undefined4 *)puVar2[-2],(undefined4 *)puVar2[-2]);
    FUN_0045bb60(puVar2[-2]);
    iVar1 = iVar1 + -1;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + -3;
  } while (iVar1 != 0);
  iVar1 = 2;
  puVar2 = param_1 + 0xb;
  do {
    FUN_005aa760(&local_4,*(undefined4 *)puVar2[-2],(undefined4 *)puVar2[-2]);
    FUN_0045bb60(puVar2[-2]);
    iVar1 = iVar1 + -1;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    puVar2 = puVar2 + -3;
  } while (iVar1 != 0);
  return;
}


