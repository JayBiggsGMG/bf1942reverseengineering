/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::setSingletonClass
 * Entry: 00390d44
 * Naming: semantic
 */


/* dice::ref2::ClassManager::setSingletonClass(std::string const&, unsigned int) */

undefined8 __thiscall
dice::ref2::ClassManager::setSingletonClass(ClassManager *this,string *param_1,uint param_2)

{
  undefined8 uVar1;
  ClassManager *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref212ClassManager13SingletonInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x2c,param_1);
  if (local_20[0] == this + 0x30) {
    uVar1 = 0;
  }
  else {
    *(uint *)(local_20[0] + 0x20) = param_2;
    if (this[0x38] != (ClassManager)0x0) {
      createSingleton(this,(string *)(local_20[0] + 0xc),(SingletonInfo *)(local_20[0] + 0x18));
    }
    uVar1 = 1;
  }
  return uVar1;
}


