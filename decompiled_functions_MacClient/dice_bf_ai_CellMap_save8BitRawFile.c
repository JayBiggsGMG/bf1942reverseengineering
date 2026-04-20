/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::save8BitRawFile
 * Entry: 0064dc0c
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::save8BitRawFile(std::string const&) const */

undefined8 __thiscall dice::bf::ai::CellMap::save8BitRawFile(CellMap *this,string *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  char cVar9;
  undefined8 uVar7;
  char *pcVar8;
  int iVar10;
  int iVar11;
  char *pcVar12;
  File aFStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  string asStack_50 [12];
  int local_44 [17];
  
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  std::string::assign((string *)&local_5c,(string *)(this + 0x44));
  std::string::append((string *)&local_5c,"8Bit.raw");
  ref2::io::File::File(aFStack_60);
  std::operator+(asStack_50,param_1,&local_5c);
  cVar9 = ref2::io::File::open(aFStack_60,asStack_50,0,1,0);
  std::string::~string(asStack_50);
  if (cVar9 == '\0') {
    ref2::io::File::~File(aFStack_60);
    std::string::~string((string *)&local_5c);
    uVar7 = 0;
  }
  else {
    uVar1 = *(uint *)(this + 0x10);
    iVar2 = *(int *)(this + 0x1c);
    uVar3 = *(uint *)(this + 0x2c);
    uVar6 = (*(int *)(this + 0x14) << (uVar1 & 0x3f)) >> (uVar3 & 0x3f);
    pcVar8 = operator_new__(uVar6);
    uVar4 = *(uint *)(this + 0x28);
    uVar5 = *(uint *)(this + 0x2c);
    for (iVar11 = 0; iVar11 < (iVar2 << (uVar1 & 0x3f)) >> (uVar3 & 0x3f); iVar11 = iVar11 + 1) {
      pcVar12 = pcVar8;
      for (iVar10 = 0; iVar10 < (int)uVar6; iVar10 = iVar10 + 1) {
        local_44[0] = iVar10 << (uVar5 & 0x3f);
        local_44[1] = 0;
        local_44[2] = iVar11 << (uVar5 & 0x3f);
        cVar9 = (**(code **)(*(int *)this + 0x10))(this,local_44);
        *pcVar12 = cVar9 * (char)(0xff / ((1 << (uVar4 & 0x3f)) + -1));
        pcVar12 = pcVar12 + 1;
      }
      ref2::io::File::write(aFStack_60,(uint)pcVar8);
    }
    operator_delete__(pcVar8);
    ref2::io::File::~File(aFStack_60);
    std::string::~string((string *)&local_5c);
    uVar7 = 1;
  }
  return uVar7;
}


