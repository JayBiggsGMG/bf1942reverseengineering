// Original: splitDataTo8Bit
// Cleaned: splitDataTo8Bit
// Address: 0x08395D40


/* dice::ref2::geom::HeightMap::splitDataTo8Bit(unsigned char**, unsigned char**) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::splitDataTo8Bit(HeightMap *this,uchar **param_1,uchar **param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  uchar *puVar4;
  undefined4 uVar5;
  uchar *puVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  
  puVar2 = operator_new__(*(int *)(this + 0x20) * *(int *)(this + 0x1c));
  uVar5 = 0;
  *param_1 = puVar2;
  if (puVar2 != (uchar *)0x0) {
    puVar2 = operator_new__(*(int *)(this + 0x20) * *(int *)(this + 0x1c));
    *param_2 = puVar2;
    if (puVar2 == (uchar *)0x0) {
      if (*param_1 != (uchar *)0x0) {
        operator_delete__(*param_1);
      }
      uVar5 = 0;
    }
    else {
      local_14 = 0;
      local_18 = *(int *)(this + 0x20);
      if (0 < local_18) {
        iVar7 = *(int *)(this + 0x1c);
        do {
          iVar3 = local_14 * iVar7;
          puVar6 = *param_1 + iVar3;
          iVar8 = 0;
          puVar4 = *param_2 + iVar3;
          puVar2 = (uchar *)(*(int *)(this + 0x2c) + iVar3 * 2);
          if (0 < iVar7) {
            do {
              iVar8 = iVar8 + 1;
              *puVar6 = puVar2[1];
              puVar6 = puVar6 + 1;
              uVar1 = *puVar2;
              puVar2 = puVar2 + 2;
              *puVar4 = uVar1;
              puVar4 = puVar4 + 1;
              iVar7 = *(int *)(this + 0x1c);
            } while (iVar8 < iVar7);
            local_18 = *(int *)(this + 0x20);
          }
          local_14 = local_14 + 1;
        } while (local_14 < local_18);
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

