/*
 * Program: BF1942_r.exe
 * Function: FUN_0092ec18
 * Entry: 0092ec18
 * Naming: address-based
 */


undefined4 FUN_0092ec18(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_24 [8];
  
  local_24[0] = 0;
  local_24[1] = 5;
  local_24[2] = 4;
  local_24[3] = 1;
  local_24[4] = 3;
  local_24[5] = 2;
  local_24[6] = 6;
  local_24[7] = 0;
  iVar2 = param_2;
  do {
    in_ECX[0x10] = param_4;
    iVar1 = local_24[local_24[7]];
    in_ECX[0x12] = iVar1;
    in_ECX[0x11] = 3;
    if (iVar1 == 0) {
      iVar2 = FUN_0092ebe8(param_1,param_2);
    }
    else if (iVar1 == 1) {
      iVar2 = FUN_0092d3b3(param_1,param_2);
    }
    else if (iVar1 == 2) {
      iVar2 = FUN_0092d623(param_1,param_2);
    }
    else if (iVar1 == 3) {
      iVar2 = FUN_0092dda0(param_1,param_2);
    }
    else if (iVar1 == 4) {
      iVar2 = FUN_0092e336(param_1,param_2);
    }
    else if (iVar1 == 5) {
      iVar2 = FUN_0092daca(param_1,param_2);
    }
    else if (iVar1 == 6) {
      iVar2 = FUN_0092c957(param_1,param_2);
    }
    if (-1 < iVar2) break;
    if ((in_ECX[1] != 0) && (in_ECX[0xe] != 0)) {
      thunk_FUN_00494f3a(in_ECX[1]);
    }
    if ((in_ECX[2] != 0) && (in_ECX[0xf] != 0)) {
      thunk_FUN_00494f3a(in_ECX[2]);
    }
    if (in_ECX[0x13] != 0) {
      FUN_0092c878(1);
    }
    if (in_ECX[0x14] != 0) {
      FUN_0092c878(1);
    }
    local_24[7] = local_24[7] + 1;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
  } while ((uint)local_24[7] < 7);
  iVar2 = 7;
  if (local_24[7] == 7) {
    uVar3 = 0x88760b59;
  }
  else {
    puVar5 = param_3;
    puVar4 = in_ECX;
    if (param_3 != (undefined4 *)0x0) {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *param_3 = in_ECX[3];
      param_3[1] = in_ECX[4];
      param_3[2] = in_ECX[5];
      param_3[3] = 1;
      uVar3 = FUN_00928a91(*in_ECX);
      param_3[4] = uVar3;
      param_3[5] = in_ECX[0x11];
      param_3[6] = in_ECX[0x12];
      for (puVar5 = in_ECX; puVar5[0x13] != 0; puVar5 = (undefined4 *)puVar5[0x13]) {
        param_3[3] = param_3[3] + 1;
      }
    }
    do {
      for (; in_ECX != (undefined4 *)0x0; in_ECX = (undefined4 *)in_ECX[0x13]) {
        in_ECX[8] = in_ECX[3];
        in_ECX[9] = in_ECX[4];
        in_ECX[6] = 0;
        in_ECX[7] = 0;
        in_ECX[10] = 0;
        in_ECX[0xb] = in_ECX[5];
      }
      in_ECX = (undefined4 *)puVar4[0x14];
      puVar4 = in_ECX;
    } while (in_ECX != (undefined4 *)0x0);
    uVar3 = 0;
  }
  return uVar3;
}


