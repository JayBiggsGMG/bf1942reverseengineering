/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getBuilder
 * Entry: 0023140c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getBuilder(std::string const&) */

undefined4 __thiscall
dice::ref2::rend::ShaderManager::getBuilder(ShaderManager *this,string *param_1)

{
  undefined4 uVar1;
  ShaderManager *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend17ISubShaderBuilderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x2c,param_1);
  if (local_20[0] == this + 0x30) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return uVar1;
}


