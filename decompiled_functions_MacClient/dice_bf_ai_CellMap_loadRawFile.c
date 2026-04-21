/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::loadRawFile
 * Entry: 0064d8e0
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::loadRawFile(std::string const&) */

undefined8 __thiscall dice::bf::ai::CellMap::loadRawFile(CellMap *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  char cVar7;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int local_50;
  uint local_4c;
  int local_48;
  File aFStack_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  string asStack_20 [32];
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  std::string::assign((string *)&local_2c,(string *)(this + 0x44));
  std::string::append((string *)&local_2c,".raw");
  ref2::io::File::File(aFStack_44);
  std::operator+(asStack_20,param_1,&local_2c);
  cVar7 = ref2::io::File::open(aFStack_44,asStack_20,2,0,0);
  std::string::~string(asStack_20);
  if (cVar7 == '\0') {
    ref2::io::File::~File(aFStack_44);
    std::string::~string((string *)&local_2c);
    uVar4 = 0;
  }
  else {
    iVar9 = 0;
    for (iVar10 = 0; iVar10 < *(int *)(this + 0x14) << (*(uint *)(this + 0x20) & 0x3f);
        iVar10 = iVar10 + 1) {
      iVar5 = getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar9));
      if (iVar5 < 0) {
        (**(code **)(**(int **)(this + 0x50) + 0x10))
                  (*(int **)(this + 0x50),*(undefined4 *)(*(int *)(this + 0x34) + iVar9));
      }
      iVar9 = iVar9 + 4;
    }
    for (puVar8 = *(undefined4 **)(this + 0x38);
        puVar8 != (undefined4 *)(*(int *)(this + 0x38) + *(int *)(this + 0x3c) * 4);
        puVar8 = puVar8 + 1) {
      (**(code **)(**(int **)(this + 0x50) + 0x10))(*(int **)(this + 0x50),*puVar8);
    }
    *(undefined4 *)(this + 0x3c) = 0;
    ref2::io::File::read(aFStack_44,&local_40);
    ref2::io::File::read(aFStack_44,&local_3c);
    ref2::io::File::read(aFStack_44,&local_30);
    ref2::io::File::read(aFStack_44,&local_38);
    ref2::io::File::read(aFStack_44,&local_34);
    if ((((local_40 == *(int *)(this + 0x18)) && (local_3c == *(int *)(this + 0x20))) &&
        (local_38 == *(int *)(this + 0x2c))) &&
       ((local_34 == *(int *)(this + 0x24) && (local_30 == *(int *)(this + 0x10))))) {
      ref2::io::File::read(aFStack_44,&local_50);
      for (iVar9 = 0; iVar9 < local_50; iVar9 = iVar9 + 1) {
        ref2::io::File::read(aFStack_44,&local_4c);
        addSpecialCell(this,local_4c);
      }
      iVar9 = 0;
      for (iVar10 = 0; iVar10 < *(int *)(this + 0x14) << (*(uint *)(this + 0x20) & 0x3f);
          iVar10 = iVar10 + 1) {
        ref2::io::File::read(aFStack_44,&local_48);
        if (local_48 < 0) {
          uVar6 = (**(code **)(**(int **)(this + 0x50) + 0xc))
                            (*(int **)(this + 0x50),*(int *)(this + 4) << 2);
          *(undefined4 *)(*(int *)(this + 0x34) + iVar9) = uVar6;
          ref2::io::File::read(aFStack_44,*(uint *)(*(int *)(this + 0x34) + iVar9));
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
        else {
          *(undefined4 *)(*(int *)(this + 0x34) + iVar9) =
               *(undefined4 *)(*(int *)(this + 0x38) + local_48 * 4);
        }
        iVar9 = iVar9 + 4;
      }
      ref2::io::File::close(aFStack_44);
      ref2::io::File::~File(aFStack_44);
      std::string::~string((string *)&local_2c);
      uVar4 = 1;
    }
    else {
      ref2::io::File::~File(aFStack_44);
      std::string::~string((string *)&local_2c);
      uVar4 = 0;
    }
  }
  return uVar4;
}


