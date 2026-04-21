// Original: CellMap
// Cleaned: CellMap
// Address: 0x085FEB60


/* dice::bf::ai::CellMap::CellMap(std::string const&, int, int, int, int, int) */

void __thiscall
dice::bf::ai::CellMap::CellMap
          (CellMap *this,string *param_1,int param_2,int param_3,int param_4,int param_5,int param_6
          )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  byte bVar6;
  int iVar7;
  uint in_stack_ffffffc4;
  
  iVar7 = param_3 + -5 + (param_4 - param_2) * 2;
  *(undefined ***)this = &PTR__CellMap_0870ff20;
  bVar6 = 1;
  if (1 < iVar7) {
    bVar6 = (byte)iVar7;
  }
  *(int *)(this + 4) = 1 << (bVar6 & 0x1f);
  iVar3 = 1;
  if (1 < iVar7) {
    iVar3 = iVar7;
  }
  *(int *)(this + 8) = iVar3;
  *(int *)(this + 0x10) = param_4;
  *(int *)(this + 0xc) = 1 << ((byte)param_4 & 0x1f);
  *(int *)(this + 0x18) = param_5 - param_4;
  *(int *)(this + 0x14) = 1 << ((byte)(param_5 - param_4) & 0x1f);
  *(int *)(this + 0x24) = param_3;
  *(int *)(this + 0x1c) = 1 << ((byte)(param_6 - param_4) & 0x1f);
  *(int *)(this + 0x20) = param_6 - param_4;
  *(int *)(this + 0x28) = 1 << ((byte)param_3 & 0x1f);
  *(int *)(this + 0x2c) = param_2;
  *(int *)(this + 0x30) = (param_4 - param_2) + param_3;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  std::string::string((string *)(this + 0x44),param_1);
  iVar3 = 1;
  if (1 < iVar7) {
    iVar3 = iVar7;
  }
  uVar4 = ref2::createMemoryPool
                    ((ref2 *)(4 << ((byte)iVar3 & 0x1f)),0x1000,0,false,in_stack_ffffffc4);
  *(undefined4 *)(this + 0x48) = uVar4;
  addSpecialCell(this,0);
  addSpecialCell(this,0xffffffff);
  puVar2 = *(undefined4 **)(this + 0x38);
  do {
    puVar1 = puVar2;
    if (puVar1 == *(undefined4 **)(this + 0x3c)) break;
    puVar2 = puVar1 + 1;
  } while (*(int *)*puVar1 != 0);
  iVar7 = 0;
  pvVar5 = operator_new__((*(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) <<
                          2);
  *(void **)(this + 0x34) = pvVar5;
  if (0 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) {
    do {
      *(undefined4 *)(*(int *)(this + 0x34) + iVar7 * 4) = *puVar1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
  }
  return;
}

