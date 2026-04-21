/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::duplicate
 * Entry: 0021ddac
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::duplicate(std::string const&) */

undefined8 __thiscall dice::mills::pc::BufferData::duplicate(BufferData *this,string *param_1)

{
  undefined8 uVar1;
  undefined4 *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice5mills2pc16LoadedSampleDataEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,&m_loadedBuffers,param_1);
  if (local_20[0] == &DAT_009aec2c) {
    uVar1 = 0;
  }
  else if (local_20[0][8] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    local_20[0][9] = local_20[0][9] + 1;
    *(undefined4 **)(this + 0x30) = local_20[0];
  }
  return uVar1;
}


