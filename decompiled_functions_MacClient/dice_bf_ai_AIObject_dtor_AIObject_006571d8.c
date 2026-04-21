/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::~AIObject
 * Entry: 006571d8
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::~AIObject() */

void __thiscall dice::bf::ai::AIObject::~AIObject(AIObject *this)

{
  *(undefined ***)this = &PTR_addRef_009428a0;
  if (InstanceObserverManager<dice::bf::ai::AIObject>::m_instance !=
      (InstanceObserverManager<dice::bf::ai::AIObject> *)0x0) {
    InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance
              (InstanceObserverManager<dice::bf::ai::AIObject>::m_instance,this);
  }
  IAIObject::~IAIObject((IAIObject *)this);
  operator_delete(this);
  return;
}


