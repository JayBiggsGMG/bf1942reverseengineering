/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::AIObject
 * Entry: 006570e4
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::AIObject() */

void __thiscall dice::bf::ai::AIObject::AIObject(AIObject *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009677b8;
  *(undefined **)this = &DAT_00946270;
  *(undefined ***)this = &PTR_addRef_009428a0;
  *(undefined4 *)(this + 4) = 1;
  this[0xc] = (AIObject)0x0;
  if (InstanceObserverManager<dice::bf::ai::AIObject>::m_instance !=
      (InstanceObserverManager<dice::bf::ai::AIObject> *)0x0) {
    InstanceObserverManager<dice::bf::ai::AIObject>::addInstance
              (InstanceObserverManager<dice::bf::ai::AIObject>::m_instance,this);
  }
  return;
}


