/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getCompressedSize
 * Entry: 00289f78
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getCompressedSize(std::string const&) */

undefined4 dice::ref2::io::FlatArchive::getCompressedSize(string *param_1)

{
  undefined4 uVar1;
  string *local_20;
  string asStack_1c [28];
  
  getFixPath(asStack_1c);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,param_1 + 0x2c,asStack_1c);
  std::string::~string(asStack_1c);
  if (local_20 == param_1 + 0x30) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x4c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20 + 0x18);
  }
  return uVar1;
}


