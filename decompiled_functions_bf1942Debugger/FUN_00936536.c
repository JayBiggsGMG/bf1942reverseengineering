/*
 * Program: BF1942_r.exe
 * Function: FUN_00936536
 * Entry: 00936536
 * Naming: address-based
 */


void FUN_00936536(int param_1,int param_2,float *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int in_ECX;
  
  puVar3 = (ushort *)
           (*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
           *(int *)(in_ECX + 0x18));
  puVar1 = puVar3 + *(int *)(in_ECX + 0x1058);
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    uVar2 = *puVar3;
    *param_3 = (float)(int)((char)((char)*puVar3 << 3) >> 3) * 0.0625;
    param_3[1] = (float)(int)((char)((char)(uVar2 >> 5) << 3) >> 3) * 0.0625;
    param_3[2] = 0.0;
    param_3[3] = (float)(*puVar3 >> 10) * 0.015873017;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


