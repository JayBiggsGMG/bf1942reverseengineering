/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::processChange
 * Entry: 00286118
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::processChange(std::string const&) */

void __thiscall
dice::ref2::io::FileChangeManager::processChange(FileChangeManager *this,string *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  FileChangeManager *local_80;
  ref2 local_7c;
  undefined1 auStack_7b [3];
  uint local_78;
  undefined1 *local_74;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [64];
  
  uVar2 = ZEXT48(&stack0x00000000);
  getFixPath(&local_7c,param_1,'/');
  uVar3 = (ulonglong)(LZCOUNT((uint)((byte)local_7c >> 7)) << 0x20) >> 0x25;
  uVar1 = local_78;
  if (uVar3 != 0) {
    uVar1 = (byte)local_7c & 0x7f;
  }
  if (uVar1 != 0) {
    if (uVar3 != 0) {
      local_78 = (byte)local_7c & 0x7f;
    }
    if (uVar3 != 0) {
      local_74 = auStack_7b;
    }
    if (local_74[local_78 - 1] == '/') {
      std::string::substr((ulong)asStack_70,(ulong)&local_7c);
      std::string::assign((string *)&local_7c,asStack_70);
      std::string::~string(asStack_70);
    }
  }
  this[0x28] = (FileChangeManager)0x0;
LAB_002861f8:
  __ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE4findISsEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (uVar2 - 0x80,this + 0x10,uVar2 - 0x7c);
  if (local_80 == this + 0x14) {
    std::string::~string((string *)&local_7c);
    return;
  }
  puVar5 = *(undefined4 **)(local_80 + 0x18);
  do {
    if (puVar5 == (undefined4 *)(*(int *)(local_80 + 0x18) + *(int *)(local_80 + 0x1c) * 0x1c)) {
      std::string::~string((string *)&local_7c);
      return;
    }
    std::operator+(asStack_64,(char *)&local_7c);
    std::operator+(uVar2 - 0x58,uVar2 - 100,puVar5 + 1);
    uVar4 = uVar2 - 0x58;
    uVar3 = getFileTime(this,(string *)uVar4);
    std::string::~string(asStack_58);
    std::string::~string(asStack_64);
    if (uVar4 != (uint)puVar5[6] || uVar3 != (uint)puVar5[5]) {
      puVar5[6] = (int)uVar4;
      puVar5[5] = (int)uVar3;
      std::operator+(asStack_4c,(char *)&local_7c);
      std::operator+(uVar2 - 0x40,uVar2 - 0x4c,puVar5 + 1);
      (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5,uVar2 - 0x40,puVar5[4]);
      std::string::~string(asStack_40);
      std::string::~string(asStack_4c);
      if (this[0x28] != (FileChangeManager)0x0) break;
    }
    puVar5 = puVar5 + 7;
  } while( true );
  this[0x28] = (FileChangeManager)0x0;
  goto LAB_002861f8;
}


