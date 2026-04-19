// Function: FUN_00473ae0
// Address: 00473ae0


void __fastcall FUN_00473ae0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  int len;
  byte *pbVar3;
  int iVar4;
  char local_21c [28];
  byte local_200 [512];
  
  local_21c[0] = '\\';
  local_21c[5] = 0x5c;
  local_21c[6] = 0x5c;
  local_21c[10] = 0x5c;
  local_21c[0xd] = 0x5c;
  local_21c[0x10] = 0x5c;
  local_21c[0x13] = 0x5c;
  local_21c[0x16] = 0x5c;
  local_21c[1] = 100;
  local_21c[9] = 100;
  local_21c[0xc] = 100;
  local_21c[0xf] = 100;
  local_21c[0x18] = 100;
  local_21c[2] = 0x69;
  local_21c[3] = 0x73;
  local_21c[4] = 99;
  local_21c[7] = 0x70;
  local_21c[8] = 0x69;
  local_21c[0xb] = 0x25;
  local_21c[0xe] = 99;
  local_21c[0x11] = 0x25;
  local_21c[0x12] = 0x73;
  local_21c[0x14] = 0x69;
  local_21c[0x15] = 0x70;
  local_21c[0x17] = 0x25;
  local_21c[0x19] = 0;
  len = sprintf((char *)local_200,local_21c,*param_3,param_2 + 4,*(undefined4 *)(param_2 + 0x2c));
  iVar4 = 0;
  pbVar3 = &DAT_00977958;
  if (0 < len) {
    do {
      bVar1 = *pbVar3;
      bVar2 = pbVar3[1];
      pbVar3 = pbVar3 + 1;
      local_200[iVar4] = local_200[iVar4] ^ bVar1;
      if (bVar2 == 0) {
        pbVar3 = &DAT_00977958;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < len);
  }
  sendto(DAT_00957a90,(char *)local_200,len,0,(sockaddr *)&DAT_00977d68,0x10);
  return;
}


