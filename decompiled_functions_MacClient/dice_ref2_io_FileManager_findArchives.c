/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::findArchives
 * Entry: 00287d34
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::findArchives(std::string const&) */

FileManager * __thiscall
dice::ref2::io::FileManager::findArchives(FileManager *this,string *param_1)

{
  ulonglong uVar1;
  ulong uVar2;
  FileManager *pFVar3;
  FileManager *local_d0;
  string local_cc [4];
  uint local_c8;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 == 0) {
    pFVar3 = (FileManager *)0x0;
  }
  else {
    std::string::string(local_cc,param_1);
    FUN_00287c1c(local_cc);
    if (((ulonglong)(byte)local_cc[0] << 0x20) >> 0x27 == 0) {
      local_c8 = (byte)local_cc[0] & 0x7f;
    }
    std::string::resize(local_cc,local_c8 - 1,'\0');
    while (__ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE4findISsEENSS_18__generic_iteratorILu7__bool80EEERKT_
                     (&local_d0,this + 8,local_cc), local_d0 == this + 0xc) {
      uVar2 = std::string::rfind(local_cc,'/',0xffffffff);
      if (uVar2 == 0xffffffff) {
        std::string::~string(local_cc);
        return (FileManager *)0x0;
      }
      std::string::resize(local_cc,uVar2,'\0');
    }
    if (local_d0 == this + 0xc) {
      std::string::~string(local_cc);
      pFVar3 = (FileManager *)0x0;
    }
    else {
      pFVar3 = local_d0 + 0x18;
      if (*(int *)(local_d0 + 0x1c) == 0) {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        std::operator<<(aoStack_88,"archives empty");
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
      std::string::~string(local_cc);
    }
  }
  return pFVar3;
}


