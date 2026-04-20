/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::addListener
 * Entry: 00285b34
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::addListener(dice::ref2::io::IFileChangeListener*, std::string
   const&, unsigned long) */

undefined8 __thiscall
dice::ref2::io::FileChangeManager::addListener
          (FileChangeManager *this,IFileChangeListener *param_1,string *param_2,ulong param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar5;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_80;
  uint local_7c;
  ref2 local_78 [4];
  uint local_74;
  string asStack_6c [12];
  string asStack_60 [12];
  ref2 arStack_54 [12];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (this[0x3c] == (FileChangeManager)0x0) {
    uVar2 = 0;
  }
  else {
    if (this[0xc] == (FileChangeManager)0x0) {
      init(this);
    }
    extractFilePath(asStack_6c,(char)param_2);
    getFixPath(local_78,asStack_6c,'/');
    std::string::~string(asStack_6c);
    if ((ulonglong)(LZCOUNT((uint)((byte)local_78[0] >> 7)) << 0x20) >> 0x25 != 0) {
      local_74 = (byte)local_78[0] & 0x7f;
    }
    if (local_74 != 0) {
      std::string::substr((ulong)asStack_60,(ulong)local_78);
      std::string::assign((string *)local_78,asStack_60);
      std::string::~string(asStack_60);
    }
    cVar5 = addPath(this,(string *)local_78);
    if (cVar5 == '\0') {
      std::string::~string((string *)local_78);
      uVar2 = 0;
    }
    else {
      iVar3 = __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14find_or_insertISsSK_EERSL_RKT_
                        ((longlong)(int)this + 0x10,local_78);
      piVar7 = (int *)(iVar3 + 0xc);
      uVar6 = (ulonglong)*(uint *)(iVar3 + 0x10);
      uVar1 = (ulonglong)*(uint *)(iVar3 + 0x10) + 1;
      if (uVar6 < (uVar1 & 0xffffffff)) {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_80 = local_80 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
        ::append(piVar7,uVar1 - uVar6,auStack_48,local_80);
        std::string::~string((string *)&local_44);
      }
      else if ((uVar1 & 0xffffffff) < uVar6) {
        local_7c = local_7c & 0xffffff;
        std::
        __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
        ::erase_at_end(piVar7,uVar6 - uVar1,local_7c);
      }
      puVar8 = (undefined4 *)(*piVar7 + (*(int *)(iVar3 + 0x10) + -1) * 0x1c);
      extractFileName(arStack_54,param_2);
      std::string::assign((string *)(puVar8 + 1),(string *)arStack_54);
      std::string::~string((string *)arStack_54);
      puVar8[4] = param_3;
      uVar4 = getFileTime(this,param_2);
      puVar8[6] = param_2;
      puVar8[5] = uVar4;
      *puVar8 = param_1;
      (*(code *)**(undefined4 **)param_1)(param_1);
      this[0x28] = (FileChangeManager)0x1;
      std::string::~string((string *)local_78);
      uVar2 = 1;
    }
  }
  return uVar2;
}


