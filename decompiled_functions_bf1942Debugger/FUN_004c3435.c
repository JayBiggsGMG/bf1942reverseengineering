/*
 * Program: BF1942_r.exe
 * Function: FUN_004c3435
 * Entry: 004c3435
 * Naming: address-based
 */


uint FUN_004c3435(uint param_1)

{
  uint uVar1;
  uint in_ECX;
  uint uVar2;
  byte *in_EDX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  uVar4 = in_ECX & 0xffff;
  uVar2 = in_ECX >> 0x10;
  if (in_EDX == (byte *)0x0) {
    uVar4 = 1;
  }
  else {
    while (param_1 != 0) {
      uVar3 = 0x15b0;
      if (param_1 < 0x15b0) {
        uVar3 = param_1;
      }
      param_1 = param_1 - uVar3;
      if (0xf < (int)uVar3) {
        uVar1 = uVar3 >> 4;
        uVar3 = uVar3 + uVar1 * -0x10;
        do {
          iVar5 = uVar4 + *in_EDX;
          iVar6 = iVar5 + (uint)in_EDX[1];
          iVar7 = iVar6 + (uint)in_EDX[2];
          iVar8 = iVar7 + (uint)in_EDX[3];
          iVar9 = iVar8 + (uint)in_EDX[4];
          iVar10 = iVar9 + (uint)in_EDX[5];
          iVar11 = iVar10 + (uint)in_EDX[6];
          iVar12 = iVar11 + (uint)in_EDX[7];
          iVar13 = iVar12 + (uint)in_EDX[8];
          iVar14 = iVar13 + (uint)in_EDX[9];
          iVar15 = iVar14 + (uint)in_EDX[10];
          iVar16 = iVar15 + (uint)in_EDX[0xb];
          iVar17 = iVar16 + (uint)in_EDX[0xc];
          iVar18 = iVar17 + (uint)in_EDX[0xd];
          iVar19 = iVar18 + (uint)in_EDX[0xe];
          uVar4 = iVar19 + (uint)in_EDX[0xf];
          uVar2 = uVar2 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13
                  + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + uVar4;
          in_EDX = in_EDX + 0x10;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar4 = uVar4 + *in_EDX;
        in_EDX = in_EDX + 1;
        uVar2 = uVar2 + uVar4;
      }
      uVar4 = uVar4 % 0xfff1;
      uVar2 = uVar2 % 0xfff1;
    }
    uVar4 = uVar2 << 0x10 | uVar4;
  }
  return uVar4;
}


