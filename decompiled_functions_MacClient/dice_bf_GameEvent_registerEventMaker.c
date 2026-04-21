/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEvent::registerEventMaker
 * Entry: 004116c0
 * Naming: semantic
 */


/* dice::bf::GameEvent::registerEventMaker(dice::bf::GameEventType, dice::bf::GameEventMaker*) */

undefined8 dice::bf::GameEvent::registerEventMaker(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack00000018;
  undefined4 *local_e0 [2];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  pair apStack_c8 [8];
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uStack00000018 = param_1;
  __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE4findIS3_EENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_e0,&mEventMakerMap,&stack0x00000018);
  if (local_e0[0] != &DAT_00a637fc) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"attempting to register an already registred type");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  local_d0 = uStack00000018;
  local_d8 = uStack00000018;
  local_d4 = param_2;
  local_cc = param_2;
  std::
  __tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
  ::insert_one(apStack_c8);
  return 1;
}


