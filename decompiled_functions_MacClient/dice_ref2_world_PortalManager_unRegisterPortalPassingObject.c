/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::unRegisterPortalPassingObject
 * Entry: 00062e2c
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::unRegisterPortalPassingObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalManager::unRegisterPortalPassingObject
          (PortalManager *this,IObject *param_1)

{
  IObject *pIStack0000001c;
  int local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  pIStack0000001c = param_1;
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
            (&local_d0,(longlong)(int)this + 8,&stack0x0000001c);
  (**(code **)(*(int *)pIStack0000001c + 0x1c))(pIStack0000001c,0xeaa654fb,0);
  (**(code **)(**(int **)(*(int *)(local_d0 + 0x10) + 0xc) + 4))();
  operator_delete(*(void **)(local_d0 + 0x10));
  __ZNSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE5eraseENSK_18__generic_iteratorILu7__bool81EEE
            ((longlong)(int)this + 8,local_d0);
  return;
}


