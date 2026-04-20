/*
 * Program: BF1942_r.exe
 * Function: FUN_00935dcd
 * Entry: 00935dcd
 * Naming: address-based
 */


void FUN_00935dcd(int param_1,int param_2,float *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  int in_ECX;
  
  puVar2 = (ushort *)
           (*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
           *(int *)(in_ECX + 0x18));
  puVar1 = puVar2 + *(int *)(in_ECX + 0x1058);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_3 = (float)(*(byte *)((int)puVar2 + 1) & 0xf) * 0.06666667;
    param_3[1] = (float)(byte)((byte)*puVar2 >> 4) * 0.06666667;
    param_3[2] = (float)((byte)*puVar2 & 0xf) * 0.06666667;
    param_3[3] = (float)(*puVar2 >> 0xc) * 0.06666667;
    param_3 = param_3 + 4;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00933c09(param_3 + *(int *)(in_ECX + 0x1058) * -4);
  }
  return;
}


