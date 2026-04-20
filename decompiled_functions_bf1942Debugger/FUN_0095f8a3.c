/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f8a3
 * Entry: 0095f8a3
 * Naming: address-based
 */


void FUN_0095f8a3(int param_1)

{
  int iVar1;
  short *psVar2;
  int in_EAX;
  uint uVar3;
  int *in_ECX;
  byte *pbVar4;
  short *psVar5;
  
  in_ECX[0x15] = *in_ECX - param_1;
  in_ECX[0x16] = in_EAX;
  if (param_1 != 0) {
    iVar1 = (int)in_ECX + 0x5d;
    pbVar4 = (byte *)(iVar1 + in_EAX);
    psVar5 = (short *)((int)in_ECX + in_EAX * 2 + 0x1605a);
    do {
      uVar3 = (((uint)pbVar4[(int)in_ECX + (0x5c - iVar1)] << 5 ^ (uint)*pbVar4) << 5 ^
              (uint)pbVar4[(int)in_ECX + (0x5e - iVar1)]) * 0x9f5f >> 5 & 0x3fff;
      psVar5[-0x47ff] = *(short *)((int)in_ECX + uVar3 * 2 + 0x505c);
      *(short *)((int)in_ECX + uVar3 * 2 + 0x505c) = (short)in_EAX;
      *psVar5 = (short)in_ECX[1] + 1;
      psVar2 = (short *)((int)in_ECX + uVar3 * 2 + 0x1f058);
      *psVar2 = *psVar2 + 1;
      in_EAX = in_EAX + 1;
      psVar5 = psVar5 + 1;
      pbVar4 = pbVar4 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


