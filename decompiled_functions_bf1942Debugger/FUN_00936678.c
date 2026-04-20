/*
 * Program: BF1942_r.exe
 * Function: FUN_00936678
 * Entry: 00936678
 * Naming: address-based
 */


void FUN_00936678(int param_1,int param_2,float *param_3)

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
    param_3[2] = (float)(int)pcVar2[2] * 0.0078125;
    param_3[3] = (float)(int)pcVar2[3] * 0.0078125;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


