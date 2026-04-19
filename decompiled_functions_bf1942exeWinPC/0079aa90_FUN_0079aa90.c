// Function: FUN_0079aa90
// Address: 0079aa90


uint __thiscall FUN_0079aa90(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = (byte)*(undefined4 *)(param_1 + 0x28);
  uVar1 = (((param_2[2] >> 6) << (bVar2 & 0x1f)) + (*param_2 >> 6)) * 0x10 +
          *(int *)(param_1 + 0x1c);
  if (uVar1 != (((param_3[2] >> 6) << (bVar2 & 0x1f)) + (*param_3 >> 6)) * 0x10 +
               *(int *)(param_1 + 0x1c)) {
    return uVar1 & 0xffffff00;
  }
  if (((*(byte *)(uVar1 + 0xc) & (byte)((1 << ((byte)param_2[1] & 0x1f)) << 4)) != 0) &&
     (param_2[1] == param_3[1])) {
    return 1;
  }
  return 0;
}


