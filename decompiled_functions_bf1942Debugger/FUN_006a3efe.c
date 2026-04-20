/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3efe
 * Entry: 006a3efe
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a3efe(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,float param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  *(undefined8 *)(in_ECX + 4) = param_2;
  *(undefined8 *)(in_ECX + 6) = param_3;
  in_ECX[8] = param_4;
  in_ECX[9] = param_5;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  FUN_006a3e31();
  in_ECX[0x20] = param_8;
  *(undefined1 *)(in_ECX + 0x21) = param_13;
  in_ECX[0x22] = param_10;
  in_ECX[0x23] = param_11;
  in_ECX[0x24] = param_12;
  in_ECX[0x25] = param_15;
  in_ECX[0x26] = param_16;
  in_ECX[0x27] = param_17;
  in_ECX[10] = *param_6;
  in_ECX[0xb] = param_6[1];
  in_ECX[0xc] = param_6[2];
  uVar2 = (**(code **)(*DAT_00c549c4 + 0x150))();
  in_ECX[0xf] = in_ECX[0xf] | 1;
  fVar1 = _DAT_00c7470c;
  in_ECX[0x29] = uVar2;
  in_ECX[0x1d] = param_9;
  in_ECX[0x17] = fVar1 * param_7;
  in_ECX[0x1e] = param_14;
  return;
}


