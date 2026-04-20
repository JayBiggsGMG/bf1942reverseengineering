/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::~BufferData
 * Entry: 0021d96c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::~BufferData() */

void __thiscall dice::mills::pc::BufferData::~BufferData(BufferData *this)

{
  undefined4 *puVar1;
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  BufferData *local_20 [8];
  
  *(undefined ***)this = &PTR__BufferData_00913f40;
  puVar1 = *(undefined4 **)(this + 0x30);
  if (puVar1 != &DAT_009aec2c) {
    if (puVar1[9] == 1) {
      (**(code **)(*(int *)this + 0x20))();
      __ZNSt14__tree_deleterISt4pairIKSsN4dice5mills2pc16LoadedSampleDataEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
                (&m_loadedBuffers,*(undefined4 *)(this + 0x30));
    }
    else {
      puVar1[9] = puVar1[9] + -1;
    }
  }
  _MPDeleteCriticalRegion(*(undefined4 *)(this + 4));
  std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::
  find<unsigned_int>(&local_2c);
  std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::erase
            ((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *)
             &m_loadedBufferDatas,local_2c);
  std::string::~string((string *)(this + 100));
  local_20[0] = this + 0x5c;
  local_24 = *(undefined4 *)(this + 0x60);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_28,(longlong)(int)this + 0x58,&local_24,local_20);
  *(undefined ***)this = &PTR__IBufferData_00968f98;
  operator_delete(this);
  return;
}


