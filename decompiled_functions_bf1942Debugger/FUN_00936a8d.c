/*
 * Program: BF1942_r.exe
 * Function: FUN_00936a8d
 * Entry: 00936a8d
 * Naming: address-based
 */


void FUN_00936a8d(int param_1,int param_2,float *param_3)

{
  ushort *puVar1;
  int in_ECX;
  ushort *puVar2;
  
  puVar1 = (ushort *)
           (*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
           *(int *)(in_ECX + 0x18));
  puVar2 = (ushort *)(*(int *)(in_ECX + 0x1064) + (int)puVar1);
  for (; puVar1 < puVar2; puVar1 = puVar1 + 3) {
    *param_3 = (float)puVar1[2] * 1.5259022e-05;
    param_3[1] = (float)puVar1[1] * 1.5259022e-05;
    param_3[2] = (float)*puVar1 * 1.5259022e-05;
    param_3[3] = 1.0;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


