/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::setFileTime
 * Entry: 00289d94
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::setFileTime(std::string const&, unsigned long long) */

bool dice::ref2::io::FlatArchive::setFileTime(string *param_1,ulonglong param_2)

{
  undefined4 in_r5;
  undefined4 in_r6;
  string *local_20;
  ref2 arStack_1c [28];
  
  getFixPathDelimiters(arStack_1c,(string *)param_2,'/');
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,param_1 + 0x2c,arStack_1c);
  std::string::~string((string *)arStack_1c);
  if (local_20 != param_1 + 0x30) {
    *(undefined4 *)(local_20 + 0x28) = in_r6;
    *(undefined4 *)(local_20 + 0x24) = in_r5;
  }
  return local_20 != param_1 + 0x30;
}


