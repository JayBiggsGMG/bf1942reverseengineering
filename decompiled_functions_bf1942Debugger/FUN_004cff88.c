/*
 * Program: BF1942_r.exe
 * Function: FUN_004cff88
 * Entry: 004cff88
 * Naming: address-based
 */


void FUN_004cff88(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *in_ECX;
  int iVar4;
  int in_EDX;
  byte *pbVar5;
  undefined1 *local_c;
  byte local_8 [4];
  
  iVar4 = 0;
  pbVar5 = param_1;
  local_c = in_ECX;
  if (0 < in_EDX) {
    do {
      iVar3 = 0;
      do {
        if (iVar4 < in_EDX) {
          uVar1 = *local_c;
          local_c = local_c + 1;
          *(undefined1 *)((int)&param_1 + iVar3) = uVar1;
        }
        else {
          *(undefined1 *)((int)&param_1 + iVar3) = 0;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar3 < 3);
      local_8[0] = (byte)param_1 >> 2;
      local_8[1] = ((byte)param_1 & 3) * '\x10' + (param_1._1_1_ >> 4);
      local_8[2] = (param_1._1_1_ & 0xf) * '\x04' + (param_1._2_1_ >> 6);
      local_8[3] = param_1._2_1_ & 0x3f;
      iVar3 = 0;
      do {
        bVar2 = local_8[iVar3];
        if (bVar2 < 0x1a) {
          bVar2 = bVar2 + 0x41;
        }
        else if (bVar2 < 0x34) {
          bVar2 = bVar2 + 0x47;
        }
        else if (bVar2 < 0x3e) {
          bVar2 = bVar2 - 4;
        }
        else if (bVar2 == 0x3e) {
          bVar2 = 0x2b;
        }
        else {
          bVar2 = (bVar2 != 0x3f) - 1U & 0x2f;
        }
        *pbVar5 = bVar2;
        pbVar5 = pbVar5 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
    } while (iVar4 < in_EDX);
  }
  *pbVar5 = 0;
  return;
}


