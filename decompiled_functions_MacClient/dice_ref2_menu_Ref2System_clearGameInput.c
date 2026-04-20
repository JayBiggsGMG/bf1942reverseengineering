/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::clearGameInput
 * Entry: 0033ecbc
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::clearGameInput(int) */

void __thiscall dice::ref2::menu::Ref2System::clearGameInput(Ref2System *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  Ref2System *pRVar3;
  undefined4 *puVar4;
  Ref2System *pRVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uStack_d4;
  float local_d0 [52];
  
  if ((-1 < param_1) && ((uint)param_1 < 4)) {
    iVar6 = param_1 * 0xcc;
    local_d0[0] = 0.0;
    local_d0[0x30] = 0.0;
    lVar7 = 0x17;
    local_d0[0x2f] = 0.0;
    local_d0[0x32] = 0.0;
    local_d0[0x31] = 0.0;
    local_d0[1] = 0.0;
    local_d0[2] = 0.0;
    local_d0[3] = 0.0;
    local_d0[4] = 0.0;
    local_d0[5] = 0.0;
    local_d0[6] = 0.0;
    local_d0[7] = 0.0;
    local_d0[8] = 0.0;
    local_d0[9] = 0.0;
    local_d0[10] = 0.0;
    local_d0[0xb] = 0.0;
    local_d0[0xc] = 0.0;
    local_d0[0xd] = 0.0;
    local_d0[0xe] = 0.0;
    local_d0[0xf] = 0.0;
    local_d0[0x10] = 0.0;
    local_d0[0x11] = 0.0;
    local_d0[0x12] = 0.0;
    local_d0[0x13] = 0.0;
    local_d0[0x14] = 0.0;
    local_d0[0x15] = 0.0;
    local_d0[0x16] = 0.0;
    local_d0[0x17] = 0.0;
    local_d0[0x18] = 0.0;
    local_d0[0x19] = 0.0;
    local_d0[0x1a] = 0.0;
    local_d0[0x1b] = 0.0;
    local_d0[0x1c] = 0.0;
    local_d0[0x1d] = 0.0;
    local_d0[0x1e] = 0.0;
    local_d0[0x1f] = 0.0;
    local_d0[0x20] = 0.0;
    local_d0[0x21] = 0.0;
    local_d0[0x22] = 0.0;
    local_d0[0x23] = 0.0;
    local_d0[0x24] = 0.0;
    local_d0[0x25] = 0.0;
    local_d0[0x26] = 0.0;
    local_d0[0x27] = 0.0;
    local_d0[0x28] = 0.0;
    local_d0[0x29] = 0.0;
    local_d0[0x2a] = 0.0;
    local_d0[0x2b] = 0.0;
    local_d0[0x2c] = 0.0;
    local_d0[0x2d] = 0.0;
    local_d0[0x2e] = 0.0;
    puVar2 = &uStack_d4;
    pRVar3 = this + iVar6 + 0x68;
    do {
      pRVar5 = pRVar3;
      puVar4 = puVar2;
      uVar1 = puVar4[2];
      *(undefined4 *)(pRVar5 + 4) = puVar4[1];
      *(undefined4 *)(pRVar5 + 8) = uVar1;
      lVar7 = lVar7 + -1;
      puVar2 = puVar4 + 2;
      pRVar3 = pRVar5 + 8;
    } while (lVar7 != 0);
    *(undefined4 *)(pRVar5 + 0xc) = puVar4[3];
    *(undefined4 *)(this + iVar6 + 300) = 0;
    *(undefined4 *)(this + iVar6 + 0x128) = 0;
    *(undefined4 *)(this + iVar6 + 0x134) = 0;
    *(undefined4 *)(this + iVar6 + 0x130) = 0;
  }
  return;
}


