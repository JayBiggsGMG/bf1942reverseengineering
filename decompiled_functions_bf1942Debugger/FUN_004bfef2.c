/*
 * Program: BF1942_r.exe
 * Function: FUN_004bfef2
 * Entry: 004bfef2
 * Naming: address-based
 */


void FUN_004bfef2(void)

{
  uint _Size;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  _Size = unaff_ESI[9];
  do {
    uVar7 = unaff_ESI[0x19];
    uVar4 = (unaff_ESI[0xd] - uVar7) - unaff_ESI[0x1b];
    if (uVar4 == 0) {
      if ((uVar7 != 0) || (local_c = _Size, unaff_ESI[0x1b] != 0)) {
LAB_004bff32:
        local_c = uVar4;
        if ((_Size - 0x106) + unaff_ESI[9] <= uVar7) {
          memcpy((void *)unaff_ESI[0xc],(void *)(unaff_ESI[0xc] + _Size),_Size);
          iVar8 = unaff_ESI[0x11];
          unaff_ESI[0x1a] = unaff_ESI[0x1a] - _Size;
          unaff_ESI[0x19] = unaff_ESI[0x19] - _Size;
          unaff_ESI[0x15] = unaff_ESI[0x15] - _Size;
          puVar5 = (ushort *)(unaff_ESI[0xf] + iVar8 * 2);
          do {
            puVar5 = puVar5 + -1;
            iVar8 = iVar8 + -1;
            *puVar5 = ~-(ushort)(*puVar5 < _Size) & *puVar5 - (short)_Size;
          } while (iVar8 != 0);
          puVar5 = (ushort *)(unaff_ESI[0xe] + _Size * 2);
          uVar7 = _Size;
          do {
            puVar5 = puVar5 + -1;
            uVar7 = uVar7 - 1;
            *puVar5 = ~-(ushort)(*puVar5 < _Size) & *puVar5 - (short)_Size;
          } while (uVar7 != 0);
          local_c = uVar4 + _Size;
        }
      }
    }
    else {
      if (uVar4 != 0xffffffff) goto LAB_004bff32;
      local_c = 0xfffffffe;
    }
    piVar1 = (int *)*unaff_ESI;
    if (piVar1[1] == 0) {
      return;
    }
    iVar8 = unaff_ESI[0x1b];
    iVar2 = unaff_ESI[0x19];
    uVar7 = piVar1[1];
    iVar3 = unaff_ESI[0xc];
    local_8 = uVar7;
    if (local_c < uVar7) {
      local_8 = local_c;
    }
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      piVar1[1] = uVar7 - local_8;
      if (*(int *)(piVar1[7] + 0x18) == 0) {
        iVar6 = FUN_004c3435(local_8);
        piVar1[0xc] = iVar6;
      }
      memcpy((void *)(iVar8 + iVar2 + iVar3),(void *)*piVar1,local_8);
      *piVar1 = *piVar1 + local_8;
      piVar1[2] = piVar1[2] + local_8;
    }
    unaff_ESI[0x1b] = unaff_ESI[0x1b] + local_8;
    if (2 < (uint)unaff_ESI[0x1b]) {
      uVar7 = (uint)*(byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]);
      unaff_ESI[0x10] = uVar7;
      unaff_ESI[0x10] =
           (uVar7 << ((byte)unaff_ESI[0x14] & 0x1f) ^
           (uint)((byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]))[1]) & unaff_ESI[0x13];
    }
    if (0x105 < (uint)unaff_ESI[0x1b]) {
      return;
    }
    if (*(int *)(*unaff_ESI + 4) == 0) {
      return;
    }
  } while( true );
}


