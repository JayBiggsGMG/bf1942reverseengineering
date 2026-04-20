/*
 * Program: BF1942_r.exe
 * Function: FUN_005af4d6
 * Entry: 005af4d6
 * Naming: address-based
 */


void FUN_005af4d6(float *param_1)

{
  int in_ECX;
  float local_10 [3];
  
  FUN_005af295(param_1);
  local_10[1] = 0.0;
  local_10[0] = *(float *)(in_ECX + 0x210);
  if (0.0 <= *param_1) {
    local_10[0] = local_10[0] + local_10[0];
  }
  else {
    local_10[0] = local_10[0] * -2.0;
  }
  local_10[0] = local_10[0] + *param_1;
  local_10[2] = *(float *)(in_ECX + 0x210);
  if (0.0 <= param_1[1]) {
    local_10[2] = local_10[2] + local_10[2];
  }
  else {
    local_10[2] = local_10[2] * -2.0;
  }
  local_10[2] = local_10[2] + param_1[1];
  FUN_005ae7be(local_10);
  return;
}


