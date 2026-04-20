/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBot
 * Entry: 007157e4
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBot(dice::bf::ai::IAIObject*) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBot(BotManager *this,IAIObject *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  IAIObject *pIStack0000001c;
  BotManager *local_20 [8];
  
  pIStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x108,&stack0x0000001c);
  if ((local_20[0] == this + 0x10c) ||
     (puVar1 = *(undefined4 **)(*(int *)(this + 0x30) + *(int *)(local_20[0] + 0x10) * 4),
     puVar1 == (undefined4 *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}


