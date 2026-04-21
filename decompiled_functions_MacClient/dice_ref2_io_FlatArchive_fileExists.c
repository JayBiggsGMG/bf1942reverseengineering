/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::fileExists
 * Entry: 00288a20
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::fileExists(std::string const&) */

ulonglong dice::ref2::io::FlatArchive::fileExists(string *param_1)

{
  longlong lVar1;
  uint local_20;
  string asStack_1c [28];
  
  getFixPath(asStack_1c);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,(longlong)(int)param_1 + 0x2c,asStack_1c);
  lVar1 = (longlong)(int)param_1 + 0x30;
  std::string::~string(asStack_1c);
  return ((lVar1 - (ulonglong)local_20 | (ulonglong)local_20 - lVar1) << 0x20) >> 0x3f;
}


