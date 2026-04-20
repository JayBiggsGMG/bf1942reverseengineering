/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::saveRawFile
 * Entry: 0064d680
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::saveRawFile(std::string const&) */

undefined8 __thiscall dice::bf::ai::CellMap::saveRawFile(CellMap *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  char cVar6;
  undefined8 uVar4;
  int iVar5;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  File aFStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  string asStack_28 [40];
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  std::string::assign((string *)&local_4c,(string *)(this + 0x44));
  std::string::append((string *)&local_4c,".raw");
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  pack(this,(MapPos *)&local_40,(MapPos *)&local_34);
  ref2::io::File::File(aFStack_50);
  std::operator+(asStack_28,param_1,&local_4c);
  cVar6 = ref2::io::File::open(aFStack_50,asStack_28,0,1,0);
  std::string::~string(asStack_28);
  if (cVar6 == '\0') {
    ref2::io::File::~File(aFStack_50);
    std::string::~string((string *)&local_4c);
    uVar4 = 0;
  }
  else {
    ref2::io::File::write(aFStack_50,*(int *)(this + 0x18));
    ref2::io::File::write(aFStack_50,*(int *)(this + 0x20));
    ref2::io::File::write(aFStack_50,*(int *)(this + 0x10));
    ref2::io::File::write(aFStack_50,*(int *)(this + 0x2c));
    ref2::io::File::write(aFStack_50,*(int *)(this + 0x24));
    ref2::io::File::write(aFStack_50,*(uint *)(this + 0x3c));
    for (puVar7 = *(undefined4 **)(this + 0x38);
        puVar7 != (undefined4 *)(*(int *)(this + 0x38) + *(int *)(this + 0x3c) * 4);
        puVar7 = puVar7 + 1) {
      ref2::io::File::write(aFStack_50,*(uint *)*puVar7);
    }
    iVar9 = 0;
    for (iVar8 = 0; iVar8 < *(int *)(this + 0x14) << (*(uint *)(this + 0x20) & 0x3f);
        iVar8 = iVar8 + 1) {
      iVar5 = getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar9));
      ref2::io::File::write(aFStack_50,iVar5);
      if (iVar5 < 0) {
        iVar5 = *(int *)(this + 4);
        puVar3 = (uint *)(*(int *)(*(int *)(this + 0x34) + iVar9) + iVar5 * 4);
        while( true ) {
          bVar1 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + -1;
          if (bVar1) break;
          uVar2 = *puVar3;
          *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
        ref2::io::File::write(aFStack_50,*(uint *)(*(int *)(this + 0x34) + iVar9));
        iVar5 = *(int *)(this + 4);
        puVar3 = (uint *)(*(int *)(*(int *)(this + 0x34) + iVar9) + iVar5 * 4);
        while( true ) {
          bVar1 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + -1;
          if (bVar1) break;
          uVar2 = *puVar3;
          *puVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
        }
      }
      iVar9 = iVar9 + 4;
    }
    ref2::io::File::close(aFStack_50);
    ref2::io::File::~File(aFStack_50);
    std::string::~string((string *)&local_4c);
    uVar4 = 1;
  }
  return uVar4;
}


