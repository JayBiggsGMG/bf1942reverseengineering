/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::getBufferId
 * Entry: 003ca410
 * Naming: semantic
 */


/* dice::bf::SoundManager::getBufferId(dice::bf::ToneBufferDesc const&) */

void __thiscall dice::bf::SoundManager::getBufferId(SoundManager *this,ToneBufferDesc *param_1)

{
  undefined4 *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIS3_EENSO_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,&m_fileToBufferId,param_1);
  if (local_20[0] == &DAT_00a61cec) {
    createToneBuffer(this,param_1);
  }
  else {
    *(undefined4 *)this = local_20[0][7];
  }
  return;
}


