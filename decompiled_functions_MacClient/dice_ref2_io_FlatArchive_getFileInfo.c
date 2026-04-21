/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getFileInfo
 * Entry: 0028926c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined8 __thiscall
dice::ref2::io::FlatArchive::getFileInfo(FlatArchive *this,string *param_1,FileInfo *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  FlatArchive *local_20;
  string asStack_1c [28];
  
  getFixPath(asStack_1c);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,this + 0x2c,asStack_1c);
  std::string::~string(asStack_1c);
  if (local_20 == this + 0x30) {
    uVar2 = 0;
  }
  else {
    std::string::assign((string *)param_2,param_1);
    param_2[0xc] = (FileInfo)0x0;
    if (*(int *)(this + 0x4c) == 0) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(local_20 + 0x18);
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(local_20 + 0x1c);
    }
    uVar2 = 1;
    uVar1 = *(undefined4 *)(local_20 + 0x24);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(local_20 + 0x28);
    *(undefined4 *)(param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    uVar1 = *(undefined4 *)(local_20 + 0x24);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(local_20 + 0x28);
    *(undefined4 *)(param_2 + 0x24) = uVar1;
  }
  return uVar2;
}


