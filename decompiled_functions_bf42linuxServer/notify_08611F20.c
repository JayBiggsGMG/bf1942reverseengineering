// Original: notify
// Cleaned: notify
// Address: 0x08611F20


/* dice::bf::ai::(anonymous namespace)::FlooderWrapper::notify(unsigned int, unsigned int) */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::FlooderWrapper::notify
          (FlooderWrapper *this,uint param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte local_30;
  int local_2c [7];
  
  uVar4 = (uint)(byte)*this;
  *(FlooderWrapper *)(param_2 * 0x40 + param_1 + *(int *)(this + 0x14)) = *this;
  iVar5 = *(int *)(this + 0x24);
  uVar7 = *(uint *)(iVar5 + 0xc4a8);
  if (*(int *)(iVar5 + 0xc4a4) <= (int)uVar7) {
    do {
      uVar6 = uVar4;
      piVar2 = (int *)LocalMap::getLevelMap(*(LocalMap **)(iVar5 + 0x34),uVar7);
      local_2c[0] = param_1 + *(int *)(this + 0x18);
      local_2c[2] = param_2 + *(int *)(this + 0x20);
      local_2c[1] = 0;
      uVar8 = (**(code **)(*piVar2 + 0x10))(piVar2,local_2c,uVar4,uVar6);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) break;
      iVar5 = *(int *)(this + 0x24);
      uVar7 = uVar7 - 1;
    } while (*(int *)(iVar5 + 0xc4a4) <= (int)uVar7);
  }
  bVar1 = (byte)uVar7;
  if (*(uint *)(this + 4) < uVar7) {
    *(uint *)(this + 4) = uVar7;
    iVar5 = 0x20 - param_1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar3 = 0x20 - param_2;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    *(int *)(this + 0x10) = iVar3 + iVar5;
    uVar4 = -(1 << (bVar1 & 0x1f));
    uVar6 = param_1 & uVar4;
    if (uVar7 != 0) {
      local_30 = bVar1 - 1;
      uVar6 = uVar6 + (1 << (local_30 & 0x1f));
    }
    *(uint *)(this + 8) = uVar6;
  }
  else {
    if (uVar7 != *(uint *)(this + 4)) {
      return 1;
    }
    iVar5 = 0x20 - param_1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar3 = 0x20 - param_2;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (*(uint *)(this + 0x10) <= (uint)(iVar3 + iVar5)) {
      return 1;
    }
    uVar4 = -(1 << (bVar1 & 0x1f));
    *(int *)(this + 0x10) = iVar3 + iVar5;
    uVar6 = param_1 & uVar4;
    if (uVar7 != 0) {
      local_30 = bVar1 - 1;
      uVar6 = uVar6 + (1 << (local_30 & 0x1f));
    }
    *(uint *)(this + 8) = uVar6;
  }
  uVar4 = param_2 & uVar4;
  if (uVar7 != 0) {
    uVar4 = uVar4 + (1 << (bVar1 - 1 & 0x1f));
  }
  *(uint *)(this + 0xc) = uVar4;
  return 1;
}

