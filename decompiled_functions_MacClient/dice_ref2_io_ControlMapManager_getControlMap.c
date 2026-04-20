/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMapManager::getControlMap
 * Entry: 002a0224
 * Naming: semantic
 */


/* dice::ref2::io::ControlMapManager::getControlMap(std::string const&) const */

undefined4 __thiscall
dice::ref2::io::ControlMapManager::getControlMap(ControlMapManager *this,string *param_1)

{
  undefined4 *puVar1;
  string *psVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar8;
  
  uVar10 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar10 == 0) {
    uVar5 = *(uint *)(param_1 + 4);
  }
  else {
    uVar5 = (byte)*param_1 & 0x7f;
  }
  if (uVar5 != 0) {
    uVar5 = 0x38462;
    uVar4 = 0x9ba2;
    uVar6 = 0;
    if (uVar10 == 0) {
      uVar11 = (ulonglong)*(uint *)(param_1 + 4);
    }
    else {
      uVar11 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    lVar9 = 0;
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      if (uVar10 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      uVar7 = (uint)(char)psVar2[(int)uVar6];
      iVar8 = (int)(char)psVar2[(int)uVar6];
      if ((0x60 < uVar7) && (uVar7 < 0x7b)) {
        iVar8 = uVar7 - 0x20;
      }
      lVar9 = lVar9 + (uVar6 | ((ulonglong)
                                (uint)(iVar8 << (((uVar5 & 7) + 0x10) - (uVar4 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar9 << ((0xf - (uVar5 & 3)) + (uVar4 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
      uVar4 = uVar4 + 0x57542289;
      uVar6 = uVar6 + 1;
      uVar5 = uVar5 + 0x89234534;
    }
    uVar10 = lVar9 + ((ulonglong)(lVar9 << 0x20) >> 0x30);
    for (puVar1 = *(undefined4 **)
                   (*(int *)(this + 0x18) +
                   (int)((uVar10 - (longlong)
                                   (int)((uVar10 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c))
                                   * (longlong)(int)*(uint *)(this + 0x1c) & 0xffffffff) << 2));
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      cVar3 = std::operator==(puVar1 + 1,param_1);
      if (cVar3 != '\0') {
        return puVar1[4];
      }
    }
  }
  return 0;
}


