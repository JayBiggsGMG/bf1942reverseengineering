/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::findTexture
 * Entry: 0022f324
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::findTexture(std::string const&) */

undefined4 __thiscall
dice::ref2::rend::TextureManager::findTexture(TextureManager *this,string *param_1)

{
  undefined4 uVar1;
  TextureManager *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend8ITextureEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x18,param_1);
  if (local_20[0] == this + 0x1c) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return uVar1;
}


