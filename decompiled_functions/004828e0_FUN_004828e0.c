// Function: FUN_004828e0
// Address: 004828e0


void __fastcall FUN_004828e0(undefined1 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte local_8 [8];
  
  iVar3 = 0;
  pbVar4 = param_3;
  if (param_2 < 1) {
    *param_3 = 0;
    return;
  }
  do {
    iVar2 = 0;
    do {
      if (iVar3 < param_2) {
        *(undefined1 *)((int)&param_3 + iVar2) = *param_1;
        param_1 = param_1 + 1;
      }
      else {
        *(undefined1 *)((int)&param_3 + iVar2) = 0;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar2 < 3);
    local_8[0] = (byte)param_3 >> 2;
    local_8[1] = ((byte)param_3 & 3) * '\x10' + (param_3._1_1_ >> 4);
    local_8[2] = (param_3._1_1_ & 0xf) * '\x04' + (param_3._2_1_ >> 6);
    local_8[3] = param_3._2_1_ & 0x3f;
    iVar2 = 0;
    do {
      bVar1 = local_8[iVar2];
      if (bVar1 < 0x1a) {
        bVar1 = bVar1 + 0x41;
      }
      else if (bVar1 < 0x34) {
        bVar1 = bVar1 + 0x47;
      }
      else if (bVar1 < 0x3e) {
        bVar1 = bVar1 - 4;
      }
      else if (bVar1 == 0x3e) {
        bVar1 = 0x2b;
      }
      else {
        bVar1 = (bVar1 != 0x3f) - 1U & 0x2f;
      }
      *pbVar4 = bVar1;
      pbVar4 = pbVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  } while (iVar3 < param_2);
  *pbVar4 = 0;
  return;
}


