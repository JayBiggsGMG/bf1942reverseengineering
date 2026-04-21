/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getFile
 * Entry: 00289b5c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getFile(std::string const&) */

longlong dice::ref2::io::FlatArchive::getFile(string *param_1)

{
  longlong lVar1;
  uint local_20;
  string asStack_1c [28];
  
  getFixPath(asStack_1c);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,(longlong)(int)param_1 + 0x2c,asStack_1c);
  std::string::~string(asStack_1c);
  if ((ulonglong)local_20 == ((longlong)(int)param_1 + 0x30U & 0xffffffff)) {
    lVar1 = 0;
  }
  else {
    lVar1 = (ulonglong)local_20 + 0x18;
  }
  return lVar1;
}


