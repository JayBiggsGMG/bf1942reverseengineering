/*
 * Program: BF1942_r.exe
 * Function: FUN_00770b04
 * Entry: 00770b04
 * Naming: address-based
 */


void FUN_00770b04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 ushort param_5,undefined2 param_6,ushort param_7,undefined4 param_8,float param_9)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = param_9;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  *(undefined2 *)(in_ECX + 3) = param_4;
  *(undefined2 *)(in_ECX + 4) = param_6;
  in_ECX[5] = param_8;
  *(ushort *)((int)in_ECX + 0xe) = param_5;
  *(ushort *)((int)in_ECX + 0x12) = param_7;
  if (param_9 == 0.0) {
    in_ECX[6] = (float)(int)((uint)param_7 - (uint)param_5);
  }
  return;
}


