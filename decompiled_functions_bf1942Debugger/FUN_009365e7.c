/*
 * Program: BF1942_r.exe
 * Function: FUN_009365e7
 * Entry: 009365e7
 * Naming: address-based
 */


void FUN_009365e7(int param_1,int param_2,float *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int in_ECX;
  
  pcVar2 = (char *)(*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   *(int *)(in_ECX + 0x18));
  pcVar1 = pcVar2 + *(int *)(in_ECX + 0x1058) * 4;
  for (; pcVar2 < pcVar1; pcVar2 = pcVar2 + 4) {
    *param_3 = (float)(int)*pcVar2 * 0.0078125;
    param_3[1] = (float)(int)pcVar2[1] * 0.0078125;
    param_3[2] = 0.0;
    param_3[3] = (float)(byte)pcVar2[2] * 0.003921569;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


