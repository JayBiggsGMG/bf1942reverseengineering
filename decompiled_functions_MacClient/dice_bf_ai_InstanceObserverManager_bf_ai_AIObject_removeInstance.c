/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance
 * Entry: 008db9f4
 * Naming: semantic
 */


/* dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance(dice::bf::ai::AIObject*)
   const */

void __thiscall
dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance
          (InstanceObserverManager<dice::bf::ai::AIObject> *this,AIObject *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)this;
  puVar2 = puVar1 + *(int *)(this + 4);
  for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 4))((int *)*puVar1,param_1);
  }
  return;
}


