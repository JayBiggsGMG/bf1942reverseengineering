/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::addInstance
 * Entry: 008dba64
 * Naming: semantic
 */


/* dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::addInstance(dice::bf::ai::AIObject*)
   const */

void __thiscall
dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::addInstance
          (InstanceObserverManager<dice::bf::ai::AIObject> *this,AIObject *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)this;
  puVar2 = puVar1 + *(int *)(this + 4);
  for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,param_1);
  }
  return;
}


