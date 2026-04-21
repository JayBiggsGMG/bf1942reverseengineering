/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::CellMap
 * Entry: 0064d034
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::CellMap(std::string const&, int, int, int, int, int) */

void __thiscall
dice::bf::ai::CellMap::CellMap
          (CellMap *this,string *param_1,int param_2,int param_3,int param_4,int param_5,int param_6
          )

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar7 = (param_3 + (param_4 - param_2) * 2) - 5;
  *(undefined ***)this = &PTR__CellMap_00942790;
  uVar1 = 1;
  if (1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  *(int *)(this + 4) = 1 << (uVar1 & 0x3f);
  uVar1 = 1;
  if (1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  *(uint *)(this + 8) = uVar1;
  *(int *)(this + 0xc) = 1 << (param_4 & 0x3fU);
  *(int *)(this + 0x10) = param_4;
  *(int *)(this + 0x14) = 1 << (param_5 - param_4 & 0x3fU);
  *(int *)(this + 0x18) = param_5 - param_4;
  *(int *)(this + 0x1c) = 1 << (param_6 - param_4 & 0x3fU);
  *(int *)(this + 0x20) = param_6 - param_4;
  *(int *)(this + 0x24) = param_3;
  *(int *)(this + 0x28) = 1 << (param_3 & 0x3fU);
  *(int *)(this + 0x2c) = param_2;
  *(int *)(this + 0x30) = param_3 + (param_4 - param_2);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  std::string::string((string *)(this + 0x44),param_1);
  uVar1 = 1;
  if (1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  uVar2 = ref2::createMemoryPool((1 << (uVar1 & 0x3f)) << 2,0x1000,0,0);
  *(undefined4 *)(this + 0x50) = uVar2;
  addSpecialCell(this,0);
  addSpecialCell(this,0xffffffff);
  puVar8 = *(undefined4 **)(this + 0x38);
  puVar3 = puVar8 + *(int *)(this + 0x3c);
  for (; (puVar8 != puVar3 && (*(int *)*puVar8 != 0)); puVar8 = puVar8 + 1) {
  }
  pvVar4 = operator_new__((*(int *)(this + 0x14) << (*(uint *)(this + 0x20) & 0x3f)) << 2);
  *(void **)(this + 0x34) = pvVar4;
  iVar5 = 0;
  for (iVar6 = 0; iVar6 < *(int *)(this + 0x14) << (*(uint *)(this + 0x20) & 0x3f);
      iVar6 = iVar6 + 1) {
    *(undefined4 *)(*(int *)(this + 0x34) + iVar5) = *puVar8;
    iVar5 = iVar5 + 4;
  }
  return;
}


