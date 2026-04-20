/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::save
 * Entry: 0030656c
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::save(std::string const&, __bool8, __bool8) */

undefined8 __thiscall
dice::ref2::geom::HeightMap::save(HeightMap *this,char *param_1,char param_3,char param_4)

{
  bool bVar1;
  ushort *puVar2;
  int iVar4;
  char cVar5;
  undefined8 uVar3;
  uchar *local_60;
  uchar *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  if (param_3 == '\0') {
    std::operator+(asStack_4c,param_1);
    std::string::assign((string *)&local_58,asStack_4c);
    std::string::~string(asStack_4c);
    iVar4 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
    puVar2 = (ushort *)(*(int *)(this + 0x2c) + iVar4 * 2);
    while( true ) {
      bVar1 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + -1;
      if (bVar1) break;
      *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
    }
    cVar5 = (**(code **)(*io::fileManager + 0x24))
                      (io::fileManager,&local_58,*(undefined4 *)(this + 0x2c),
                       ((longlong)*(int *)(this + 0x1c) * (longlong)*(int *)(this + 0x20) &
                       0x7fffffffU) << 1,1);
    if (cVar5 == '\0') {
      iVar4 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
      puVar2 = (ushort *)(*(int *)(this + 0x2c) + iVar4 * 2);
      while( true ) {
        bVar1 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        puVar2 = puVar2 + -1;
        if (bVar1) break;
        *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
      }
      std::string::~string((string *)&local_58);
      uVar3 = 0;
    }
    else {
      iVar4 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
      puVar2 = (ushort *)(*(int *)(this + 0x2c) + iVar4 * 2);
      while( true ) {
        bVar1 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        puVar2 = puVar2 + -1;
        if (bVar1) break;
        *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
      }
      std::string::~string((string *)&local_58);
      uVar3 = 1;
    }
  }
  else {
    local_60 = (uchar *)0x0;
    local_5c = (uchar *)0x0;
    cVar5 = splitDataTo8Bit(this,&local_60,&local_5c);
    if (cVar5 == '\0') {
      std::string::~string((string *)&local_58);
      uVar3 = 0;
    }
    else {
      std::operator+(asStack_40,param_1);
      std::string::assign((string *)&local_58,asStack_40);
      std::string::~string(asStack_40);
      cVar5 = (**(code **)(*io::fileManager + 0x24))
                        (io::fileManager,&local_58,local_60,
                         (longlong)*(int *)(this + 0x1c) * (longlong)*(int *)(this + 0x20),1);
      bVar1 = cVar5 != '\0';
      if (param_4 != '\0') {
        std::operator+(asStack_34,param_1);
        std::string::assign((string *)&local_58,asStack_34);
        std::string::~string(asStack_34);
        cVar5 = (**(code **)(*io::fileManager + 0x24))
                          (io::fileManager,&local_58,local_5c,
                           (longlong)*(int *)(this + 0x1c) * (longlong)*(int *)(this + 0x20),1);
        if (cVar5 == '\0') {
          bVar1 = false;
        }
      }
      operator_delete__(local_60);
      operator_delete__(local_5c);
      if (bVar1) {
        std::string::~string((string *)&local_58);
        uVar3 = 1;
      }
      else {
        std::string::~string((string *)&local_58);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


