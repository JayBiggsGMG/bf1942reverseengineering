/*
 * Program: Battlefield 1942
 * Function: FUN_001aa770
 * Entry: 001aa770
 * Naming: address-based
 */


void FUN_001aa770(string *param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_30 [4];
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 *local_1c;
  
  __ZNSt14__list_deleterISt4pairIjSsESaIS2_EEC2Ev(auStack_24);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  (**(code **)(*dice::ref2::world::objectTemplateManager + 0x10))
            (dice::ref2::world::objectTemplateManager,auStack_24);
  local_28 = auStack_20;
  for (puVar1 = local_1c; puVar1 != auStack_20; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    std::string::append(param_1);
    std::string::append(param_1,"\n");
  }
  local_2c = local_1c;
  __ZNSt14__list_deleterISt4pairIjSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
            (auStack_30,auStack_24,&local_2c,&local_28);
  return;
}


