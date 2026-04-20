/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::updateTimeSync
 * Entry: 0027804c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::updateTimeSync(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::io::NetClient::updateTimeSync(NetClient *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 **ppuVar2;
  NetClient *pNVar3;
  uint uVar4;
  NetClient *pNVar5;
  longlong lVar6;
  undefined1 *local_d0 [16];
  uint local_90 [10];
  uint local_68;
  undefined4 local_54;
  undefined4 local_28;
  uint local_10 [4];
  
  if ((param_1 < 1000) && (param_1 != 0)) {
    iVar1 = *(int *)(this + 0x94);
    *(uint *)(this + iVar1 * 4 + 0x14) = param_1;
    *(int *)(this + 0x94) = iVar1 + 1;
  }
  if (*(int *)(this + 0x94) == 0x20) {
    *(undefined4 *)(this + 0x94) = 0;
    this[0x11] = (NetClient)0x1;
  }
  if (this[0x11] != (NetClient)0x0) {
    lVar6 = 2;
    ppuVar2 = local_d0;
    pNVar5 = this;
    do {
      ppuVar2[0x10] = *(undefined1 **)(pNVar5 + 0x14);
      ppuVar2[0x11] = *(undefined1 **)(pNVar5 + 0x18);
      ppuVar2[0x12] = *(undefined1 **)(pNVar5 + 0x1c);
      ppuVar2[0x13] = *(undefined1 **)(pNVar5 + 0x20);
      ppuVar2[0x14] = *(undefined1 **)(pNVar5 + 0x24);
      ppuVar2[0x15] = *(undefined1 **)(pNVar5 + 0x28);
      ppuVar2[0x16] = *(undefined1 **)(pNVar5 + 0x2c);
      ppuVar2[0x17] = *(undefined1 **)(pNVar5 + 0x30);
      ppuVar2[0x18] = *(undefined1 **)(pNVar5 + 0x34);
      ppuVar2[0x19] = *(undefined1 **)(pNVar5 + 0x38);
      ppuVar2[0x1a] = *(undefined1 **)(pNVar5 + 0x3c);
      ppuVar2[0x1b] = *(undefined1 **)(pNVar5 + 0x40);
      ppuVar2[0x1c] = *(undefined1 **)(pNVar5 + 0x44);
      ppuVar2[0x1d] = *(undefined1 **)(pNVar5 + 0x48);
      ppuVar2[0x1e] = *(undefined1 **)(pNVar5 + 0x4c);
      pNVar3 = pNVar5 + 0x50;
      pNVar5 = pNVar5 + 0x40;
      ppuVar2[0x1f] = *(undefined1 **)pNVar3;
      lVar6 = lVar6 + -1;
      ppuVar2 = ppuVar2 + 0x10;
    } while (lVar6 != 0);
    local_d0[0] = (undefined1 *)register0x0000000c;
    std::sort<unsigned_int*>(local_90,local_10);
    *(uint *)(this + 0x98) = local_68;
    *(undefined4 *)(this + 0x9c) = local_54;
    *(undefined4 *)(this + 0xa0) = local_28;
    if ((param_1 <= local_68) &&
       (uVar4 = ((param_1 >> 1) + param_2) - param_3, *(uint *)(this + 8) < uVar4)) {
      *(uint *)(this + 0xf0) = *(int *)(this + 0xf0) + uVar4;
    }
  }
  return;
}


