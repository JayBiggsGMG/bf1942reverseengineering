/*
 * Program: BF1942_r.exe
 * Function: FUN_006a067e
 * Entry: 006a067e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006a067e(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *in_ECX;
  float *local_c;
  undefined4 uStack_8;
  
  if (*in_ECX == 0) {
    uStack_8 = (uint)in_ECX & 0xffffff;
    uVar2 = FUN_0069fdff(DAT_00c745c8);
    uVar3 = FUN_0069fdff(DAT_00c745c4);
    if (uVar2 != uVar3) {
      uVar2 = 3;
    }
    if (((uVar2 & 1) != 0) && (in_ECX[8] != 0)) {
      uVar1 = FUN_006a067e();
      uStack_8 = CONCAT13(uVar1,(undefined3)uStack_8);
    }
    if (((uVar2 & 2) != 0) && (in_ECX[9] != 0)) {
      iVar4 = FUN_006a067e();
      uStack_8 = iVar4 << 0x18;
    }
    uStack_8 = uStack_8 >> 0x18;
  }
  else {
    uVar2 = 0;
    if (*in_ECX != 0) {
      do {
        local_c = *(float **)(in_ECX[1] + uVar2 * 4);
        if (local_c[3] != DAT_00c745d0) {
          local_c[3] = DAT_00c745d0;
          if (_DAT_00c745d8 * *local_c + _DAT_00c745dc * local_c[1] + _DAT_00c745e0 * local_c[2] <
              0.0) {
            FUN_006a061c(&local_c);
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *in_ECX);
    }
    uStack_8 = 1;
  }
  return uStack_8;
}


