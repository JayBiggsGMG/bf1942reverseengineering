/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::unSubscribePortalPassingObjectEvents
 * Entry: 00063aa4
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::unSubscribePortalPassingObjectEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IPortalEventCallback*) */

bool __thiscall
dice::ref2::world::PortalManager::unSubscribePortalPassingObjectEvents
          (PortalManager *this,undefined8 param_2,void *param_3,undefined8 param_4)

{
  pair *ppVar1;
  void *pvStack00000020;
  PortalManager *local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  pvStack00000020 = param_3;
  if (this[0x14] != (PortalManager)0x0) {
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
    std::operator<<(aoStack_90,"dep: corrupting m_portalMap");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
  }
  __ZNKSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (&local_d0,this + 8,&stack0x00000020);
  if (local_d0 != this + 0xc) {
    ppVar1 = std::
             __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
             ::find_or_insert<void_const*,unsigned_long>
                       ((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                         *)(this + 8),&stack0x00000020);
    PortalPassing::unSubscribeEvents
              (*(PortalPassing **)(*(int *)(ppVar1 + 4) + 0xc),param_2,param_4);
  }
  return local_d0 != this + 0xc;
}


