/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::loadExisting
 * Entry: 00230868
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::loadExisting(std::string const&) */

undefined4 * __thiscall
dice::ref2::rend::ShaderHandler::loadExisting(ShaderHandler *this,string *param_1)

{
  undefined4 *puVar1;
  ShaderHandler *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend7IShaderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x18,param_1);
  if (local_20[0] == this + 0x1c) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(local_20[0] + 0x18);
    (**(code **)*puVar1)(puVar1);
  }
  return puVar1;
}


