/*
 * Program: BF1942_r.exe
 * Function: FUN_004ee802
 * Entry: 004ee802
 * Naming: address-based
 */


void FUN_004ee802(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  
  if (param_2 == 0) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    in_ECX[3] = param_1[3];
    in_ECX[4] = param_1[4];
    in_ECX[5] = param_1[5];
    in_ECX[6] = param_1[6];
    in_ECX[7] = param_1[7];
    in_ECX[8] = param_1[8];
    in_ECX[9] = param_1[9];
    in_ECX[10] = param_1[10];
    in_ECX[0xb] = param_1[0xb];
  }
  else if (param_2 == 1) {
    *in_ECX = *in_ECX | *param_1;
    in_ECX[1] = in_ECX[1] | param_1[1];
    in_ECX[2] = in_ECX[2] | param_1[2];
    in_ECX[3] = in_ECX[3] | param_1[3];
    in_ECX[4] = in_ECX[4] | param_1[4];
    in_ECX[5] = in_ECX[5] | param_1[5];
    in_ECX[6] = in_ECX[6] | param_1[6];
    in_ECX[7] = in_ECX[7] | param_1[7];
    in_ECX[8] = in_ECX[8] | param_1[8];
    in_ECX[9] = in_ECX[9] | param_1[9];
    in_ECX[10] = in_ECX[10] | param_1[10];
    in_ECX[0xb] = in_ECX[0xb] | param_1[0xb];
  }
  else {
    if (param_2 == 2) {
      *in_ECX = *in_ECX & ~*param_1;
      in_ECX[1] = in_ECX[1] & ~param_1[1];
      in_ECX[2] = in_ECX[2] & ~param_1[2];
      in_ECX[3] = in_ECX[3] & ~param_1[3];
      in_ECX[4] = in_ECX[4] & ~param_1[4];
      in_ECX[5] = in_ECX[5] & ~param_1[5];
      in_ECX[6] = in_ECX[6] & ~param_1[6];
      in_ECX[7] = in_ECX[7] & ~param_1[7];
      in_ECX[8] = in_ECX[8] & ~param_1[8];
      in_ECX[9] = in_ECX[9] & ~param_1[9];
      in_ECX[10] = in_ECX[10] & ~param_1[10];
      uVar1 = ~param_1[0xb];
    }
    else {
      if (param_2 != 3) {
        return;
      }
      *in_ECX = *in_ECX & *param_1;
      in_ECX[1] = in_ECX[1] & param_1[1];
      in_ECX[2] = in_ECX[2] & param_1[2];
      in_ECX[3] = in_ECX[3] & param_1[3];
      in_ECX[4] = in_ECX[4] & param_1[4];
      in_ECX[5] = in_ECX[5] & param_1[5];
      in_ECX[6] = in_ECX[6] & param_1[6];
      in_ECX[7] = in_ECX[7] & param_1[7];
      in_ECX[8] = in_ECX[8] & param_1[8];
      in_ECX[9] = in_ECX[9] & param_1[9];
      in_ECX[10] = in_ECX[10] & param_1[10];
      uVar1 = param_1[0xb];
    }
    in_ECX[0xb] = in_ECX[0xb] & uVar1;
  }
  return;
}


