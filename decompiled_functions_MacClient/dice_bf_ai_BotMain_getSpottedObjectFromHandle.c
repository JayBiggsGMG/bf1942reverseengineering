/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getSpottedObjectFromHandle
 * Entry: 006fef3c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getSpottedObjectFromHandle(unsigned int) */

undefined4 __thiscall dice::bf::ai::BotMain::getSpottedObjectFromHandle(BotMain *this,uint param_1)

{
  undefined4 uVar1;
  uint uStack0000001c;
  BotMain *local_20 [8];
  
  uStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE4findIjEENSY_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0xc0,&stack0x0000001c);
  if (local_20[0] == this + 0xc4) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(*(int *)(local_20[0] + 0x10) + 0x10);
  }
  return uVar1;
}


