/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::deleteFile
 * Entry: 00288a8c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::deleteFile(std::string const&) */

bool dice::ref2::io::FlatArchive::deleteFile(string *param_1)

{
  uint local_40;
  string *local_3c;
  string asStack_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  getFixPath(asStack_38);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (&local_3c,param_1 + 0x2c,asStack_38);
  if (local_3c != param_1 + 0x30) {
    local_28 = *(undefined8 *)(local_3c + 0x18);
    local_20 = *(undefined8 *)(local_3c + 0x20);
    local_18 = *(undefined8 *)(local_3c + 0x28);
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
              (param_1 + 0x2c);
    param_1[0x48] = (string)0x1;
    getFile(param_1);
    local_40 = (uint)local_40._1_3_;
    std::
    __vec_deleter<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
    ::push_back(param_1 + 0x38,&local_28,local_40);
    saveFileList();
    std::string::~string(asStack_38);
  }
  else {
    std::string::~string(asStack_38);
  }
  return local_3c != param_1 + 0x30;
}


