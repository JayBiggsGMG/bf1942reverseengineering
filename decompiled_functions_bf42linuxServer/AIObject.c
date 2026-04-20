// Original: AIObject
// Cleaned: AIObject
// Address: 0x085D90B0


/* dice::bf::ai::AIObject::AIObject() */

void __thiscall dice::bf::ai::AIObject::AIObject(AIObject *this)

{
  int iVar1;
  
  this[0xc] = (AIObject)0x0;
  iVar1 = InstanceObserverManager<dice::bf::ai::AIObject>::m_instance;
  *(undefined ***)this = &PTR_addRef_0870e568;
  *(undefined4 *)(this + 4) = 1;
  if (iVar1 != 0) {
    InstanceObserverManager<dice::bf::ai::AIObject>::addInstance(this);
  }
  return;
}

