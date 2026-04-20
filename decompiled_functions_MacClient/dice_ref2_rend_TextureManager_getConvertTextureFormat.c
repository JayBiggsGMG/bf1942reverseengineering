/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getConvertTextureFormat
 * Entry: 0022eb64
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::getConvertTextureFormat(dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat&) */

bool __thiscall
dice::ref2::rend::TextureManager::getConvertTextureFormat
          (TextureManager *this,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uStack0000001c;
  TextureManager *local_20 [8];
  
  uStack0000001c = param_2;
  __ZNKSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE4findIS4_EENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 100,&stack0x0000001c);
  if (local_20[0] != this + 0x68) {
    *param_3 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return local_20[0] != this + 0x68;
}


