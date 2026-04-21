/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::save
 * Entry: 00656394
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::save(std::string const&) const */

undefined8 __thiscall dice::bf::ai::StrategicMap::save(StrategicMap *this,string *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar7;
  undefined8 uVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  File aFStack_70 [4];
  string asStack_6c [12];
  uint local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  string asStack_50 [80];
  
  std::string::string(asStack_6c,(string *)this);
  std::string::append(asStack_6c,".raw");
  ref2::io::File::File(aFStack_70);
  std::operator+(asStack_50,param_1,asStack_6c);
  cVar7 = ref2::io::File::open(aFStack_70,asStack_50,0,1,0);
  std::string::~string(asStack_50);
  if (cVar7 == '\0') {
    ref2::io::File::~File(aFStack_70);
    std::string::~string(asStack_6c);
    uVar6 = 0;
  }
  else {
    ref2::io::File::write(aFStack_70,*(int *)(this + 0x20));
    ref2::io::File::write(aFStack_70,*(int *)(this + 0x24));
    iVar1 = *(int *)(this + 0x20);
    iVar2 = *(int *)(this + 0x24);
    iVar10 = 0;
    for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
      iVar8 = 0;
      if (0 < iVar1) {
        uVar3 = *(uint *)(this + 0x18);
        iVar11 = 0;
        iVar4 = *(int *)(this + 0xc);
        iVar5 = *(int *)(this + 0x20);
        for (; iVar8 < iVar5; iVar8 = iVar8 + 1) {
          local_60 = 0;
          local_5c = 0;
          local_5b = 0;
          local_5a = 0;
          local_59 = 0;
          local_58 = 0;
          local_57 = 0;
          local_56 = 0;
          local_55 = 0;
          local_54 = 0;
          _memcpy(&local_60,
                  (void *)(iVar4 + (((iVar10 >> 6) << (uVar3 & 0x3f)) + (iVar11 >> 6)) * 0x10),0x10)
          ;
          local_60 = local_60 << 0x18 | (local_60 >> 8 & 0xff) << 0x10 |
                     (local_60 >> 0x10 & 0xff) << 8 | local_60 >> 0x18;
          ref2::io::File::write(aFStack_70,(uint)&local_60);
          iVar11 = iVar11 + 0x40;
        }
      }
      iVar10 = iVar10 + 0x40;
    }
    CellMap::saveRawFile(*(CellMap **)(this + 0x10),param_1);
    ref2::io::File::~File(aFStack_70);
    std::string::~string(asStack_6c);
    uVar6 = 1;
  }
  return uVar6;
}


