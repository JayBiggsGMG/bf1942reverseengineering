// Function: FUN_007cb310
// Address: 007cb310


undefined1 __thiscall FUN_007cb310(int param_1,uint *param_2,char param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint local_100;
  int local_fc;
  uint local_f8;
  int local_f4 [3];
  uint local_e8 [3];
  uint local_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  undefined1 local_c4 [184];
  int local_c;
  
  FUN_007c8c00();
  local_e8[2] = param_2[2];
  local_e8[0] = *param_2;
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = param_4 + ((((int)local_e8[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                    ((int)local_e8[0] >> 6)) * 8;
  local_dc = (*(byte *)(iVar2 + 4 + iVar1 * 2) ^ local_e8[0]) & 0x3f ^ local_e8[0];
  local_d8 = param_4;
  local_d4 = (*(byte *)(iVar2 + 5 + iVar1 * 2) ^ local_e8[2]) & 0x3f ^ local_e8[2];
  local_100 = local_e8[0] + (uint)(param_3 == '\0') * 0x40;
  local_e8[0] = local_e8[0] & 0xffffffc0;
  local_f8 = local_e8[2] + (uint)(param_3 != '\0') * 0x40;
  iVar1 = param_5 + ((((int)local_f8 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                    ((int)local_100 >> 6)) * 8;
  local_f8 = (*(byte *)(iVar2 + 5 + iVar1 * 2) ^ local_f8) & 0x3f ^ local_f8;
  local_100 = local_100 ^ (*(byte *)(iVar2 + 4 + iVar1 * 2) ^ local_100) & 0x3f;
  local_fc = param_5;
  local_e8[1] = 0;
  local_e8[2] = local_e8[2] & 0xffffffc0;
  local_f4[1] = 0;
  local_f4[0] = ((param_3 == '\0') + 1) * 0x40 + local_e8[0];
  local_f4[2] = local_e8[2] + ((param_3 != '\0') + 1) * 0x40;
  local_d0 = local_dc;
  FUN_007c49a0(*(undefined4 *)(param_1 + 0x24),&local_dc,&local_100,local_e8,local_f4);
  uVar3 = FUN_007cd470(local_c4);
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return uVar3;
}


