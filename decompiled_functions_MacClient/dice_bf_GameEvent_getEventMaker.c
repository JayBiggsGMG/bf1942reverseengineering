/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEvent::getEventMaker
 * Entry: 004117b4
 * Naming: semantic
 */


/* dice::bf::GameEvent::getEventMaker(dice::bf::GameEventType) */

undefined4 dice::bf::GameEvent::getEventMaker(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack00000018;
  undefined4 *local_20 [8];
  
  uStack00000018 = param_1;
  __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE4findIS3_EENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,&mEventMakerMap,&stack0x00000018);
  if (local_20[0] == &DAT_00a637fc) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_20[0][4];
  }
  return uVar1;
}


