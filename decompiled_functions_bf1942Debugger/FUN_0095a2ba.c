/*
 * Program: BF1942_r.exe
 * Function: FUN_0095a2ba
 * Entry: 0095a2ba
 * Naming: address-based
 */


void FUN_0095a2ba(int param_1)

{
  short *psVar1;
  byte *pbVar2;
  uint uVar3;
  int *in_ECX;
  int in_EDX;
  ushort *puVar4;
  short *psVar5;
  
  in_ECX[0x59] = *in_ECX - param_1;
  in_ECX[0x5a] = in_EDX;
  if (param_1 != 0) {
    puVar4 = (ushort *)((int)in_ECX + in_EDX + 0x16c);
    psVar5 = (short *)((int)in_ECX + in_EDX * 2 + 0x2e16a);
    do {
      pbVar2 = (byte *)((((int)in_ECX + 0x16e) - (int)(in_ECX + 0x5b)) + (int)puVar4);
      uVar3 = (((uint)pbVar2[(int)in_ECX + (0x16d - ((int)in_ECX + 0x16e))] ^
               (uint)(byte)*puVar4 << 5) << 5 ^ (uint)*pbVar2) * 0x9f5f >> 5 & 0x3fff;
      psVar5[-0xc7ff] = *(short *)((int)in_ECX + uVar3 * 2 + 0xd16c);
      *(short *)((int)in_ECX + uVar3 * 2 + 0xd16c) = (short)in_EDX;
      *psVar5 = (short)in_ECX[1] + 1;
      psVar1 = (short *)((int)in_ECX + uVar3 * 2 + 0x47168);
      *psVar1 = *psVar1 + 1;
      *(short *)((int)in_ECX + (uint)*puVar4 * 2 + 0x4f168) = (short)in_EDX;
      in_EDX = in_EDX + 1;
      psVar5 = psVar5 + 1;
      puVar4 = (ushort *)((int)puVar4 + 1);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


