/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::removeListener
 * Entry: 00285d2c
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::removeListener(dice::ref2::io::IFileChangeListener*,
   std::string const&) */

undefined8 __thiscall
dice::ref2::io::FileChangeManager::removeListener
          (FileChangeManager *this,IFileChangeListener *param_1,string *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  int *piVar4;
  uint local_40;
  FileChangeManager *local_3c;
  string asStack_38 [12];
  ref2 arStack_2c [44];
  
  extractFilePath(asStack_38,(char)param_2);
  __ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE4findISsEENSS_18__generic_iteratorILu7__bool80EEERKT_
            (&local_3c,this + 0x10,asStack_38);
  std::string::~string(asStack_38);
  if (local_3c == this + 0x14) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    for (piVar4 = *(int **)(local_3c + 0x18);
        piVar4 != (int *)(*(int *)(local_3c + 0x18) + *(int *)(local_3c + 0x1c) * 0x1c);
        piVar4 = piVar4 + 7) {
      if (param_1 == (IFileChangeListener *)*piVar4) {
        if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
          uVar1 = (ulonglong)(byte)*param_2 & 0x7f;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(param_2 + 4);
        }
        if (uVar1 != 0) {
          extractFileName(arStack_2c,param_2);
          cVar3 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(arStack_2c,piVar4 + 1);
          std::string::~string((string *)arStack_2c);
          if (cVar3 == '\0') goto LAB_00285e30;
        }
        (**(code **)(*(int *)*piVar4 + 4))();
        local_40 = local_40 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
        ::erase(local_3c + 0x18,piVar4,local_40);
        uVar2 = 1;
        piVar4 = *(int **)(local_3c + 0x18);
        this[0x28] = (FileChangeManager)0x1;
      }
LAB_00285e30:
    }
  }
  return uVar2;
}


