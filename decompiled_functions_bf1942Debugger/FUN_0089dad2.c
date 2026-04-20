/*
 * Program: BF1942_r.exe
 * Function: FUN_0089dad2
 * Entry: 0089dad2
 * Naming: address-based
 */


void FUN_0089dad2(double *param_1)

{
  int in_ECX;
  double local_14;
  double local_c;
  
  FUN_0089b553();
  FUN_0089d619();
  FUN_00899d15();
  local_c = *param_1 * 0.4;
  FUN_0089c690(&local_c);
  local_c = *param_1 * 0.6;
  local_14 = local_c * *(double *)(in_ECX + 0xd8);
  FUN_0089cc15(&local_14);
  local_14 = local_c * *(double *)(in_ECX + 0xe0);
  FUN_0089d208(&local_14);
  local_14 = ((1.0 - *(double *)(in_ECX + 0xe0)) - *(double *)(in_ECX + 0xd8)) * local_c * 0.1;
  FUN_0089aac1(&local_14);
  local_14 = ((1.0 - *(double *)(in_ECX + 0xe0)) - *(double *)(in_ECX + 0xd8)) * local_c * 0.9;
  FUN_0089cfc2(&local_14);
  return;
}


