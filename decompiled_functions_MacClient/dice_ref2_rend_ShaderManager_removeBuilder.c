/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::removeBuilder
 * Entry: 0023139c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::removeBuilder(dice::ref2::rend::ISubShaderBuilder*) */

bool __thiscall
dice::ref2::rend::ShaderManager::removeBuilder(ShaderManager *this,ISubShaderBuilder *param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  uVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend17ISubShaderBuilderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,lVar2 + 0x2c,uVar3);
  bVar1 = (ulonglong)local_20[0] != (lVar2 + 0x30U & 0xffffffff);
  if (bVar1) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend17ISubShaderBuilderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE5eraseENSQ_18__generic_iteratorILu7__bool81EEE
              (lVar2 + 0x2c);
  }
  return bVar1;
}


