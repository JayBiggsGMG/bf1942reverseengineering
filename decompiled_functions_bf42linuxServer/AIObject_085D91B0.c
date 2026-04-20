// Original: ~AIObject
// Cleaned: AIObject
// Address: 0x085D91B0


/* dice::bf::ai::AIObject::~AIObject() */

void __thiscall dice::bf::ai::AIObject::~AIObject(AIObject *this)

{
  AIObject *pAVar1;
  bool bVar2;
  
  pAVar1 = InstanceObserverManager<dice::bf::ai::AIObject>::m_instance;
  bVar2 = InstanceObserverManager<dice::bf::ai::AIObject>::m_instance != (AIObject *)0x0;
  *(undefined ***)this = &PTR_addRef_0870e568;
  if (bVar2) {
    InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance(pAVar1);
  }
  IAIObject::~IAIObject((IAIObject *)this);
  operator_delete(this);
  return;
}

