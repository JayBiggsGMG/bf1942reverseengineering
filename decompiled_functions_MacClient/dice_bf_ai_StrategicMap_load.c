/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::load
 * Entry: 00656538
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::load(std::string const&) */

undefined8 __thiscall dice::bf::ai::StrategicMap::load(StrategicMap *this,string *param_1)

{
  char cVar3;
  undefined8 uVar1;
  int iVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_70;
  int local_6c;
  File aFStack_68 [4];
  string asStack_64 [12];
  uint local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  string asStack_48 [72];
  
  std::string::string(asStack_64,(string *)this);
  std::string::append(asStack_64,".raw");
  ref2::io::File::File(aFStack_68);
  std::operator+(asStack_48,param_1,asStack_64);
  cVar3 = ref2::io::File::open(aFStack_68,asStack_48,2,0,0);
  std::string::~string(asStack_48);
  if (cVar3 == '\0') {
    ref2::io::File::~File(aFStack_68);
    std::string::~string(asStack_64);
    uVar1 = 0;
  }
  else {
    ref2::io::File::read(aFStack_68,&local_70);
    ref2::io::File::read(aFStack_68,&local_6c);
    iVar2 = *(int *)(this + 0x20);
    if ((local_70 == iVar2) && (local_6c == *(int *)(this + 0x24))) {
      iVar6 = 0;
      for (iVar5 = 0; iVar5 < *(int *)(this + 0x24); iVar5 = iVar5 + 1) {
        iVar4 = 0;
        if (0 < iVar2) {
          iVar7 = 0;
          while( true ) {
            iVar2 = *(int *)(this + 0x20);
            if (iVar2 <= iVar4) break;
            local_58 = 0;
            local_54 = 0;
            local_53 = 0;
            local_52 = 0;
            local_51 = 0;
            local_50 = 0;
            local_4f = 0;
            local_4e = 0;
            local_4d = 0;
            local_4c = 0;
            ref2::io::File::read(aFStack_68,(uint)&local_58);
            local_58 = local_58 << 0x18 | (local_58 >> 8 & 0xff) << 0x10 |
                       (local_58 >> 0x10 & 0xff) << 8 | local_58 >> 0x18;
            _memcpy((void *)(*(int *)(this + 0xc) +
                            (((iVar6 >> 6) << (*(uint *)(this + 0x18) & 0x3f)) + (iVar7 >> 6)) *
                            0x10),&local_58,0x10);
            iVar7 = iVar7 + 0x40;
            iVar4 = iVar4 + 1;
          }
        }
        iVar6 = iVar6 + 0x40;
      }
      uVar1 = CellMap::loadRawFile(*(CellMap **)(this + 0x10),param_1);
      ref2::io::File::~File(aFStack_68);
      std::string::~string(asStack_64);
    }
    else {
      ref2::io::File::~File(aFStack_68);
      std::string::~string(asStack_64);
      uVar1 = 0;
    }
  }
  return uVar1;
}


