// Original: removeInstance
// Cleaned: removeInstance
// Address: 0x085D9600


/* dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance(dice::bf::ai::AIObject*)
   const */

void __regparm2
dice::bf::ai::InstanceObserverManager<dice::bf::ai::AIObject>::removeInstance(AIObject *param_1)

{
  undefined4 *in_stack_00000004;
  undefined4 *local_10;
  
  for (local_10 = (undefined4 *)*in_stack_00000004; local_10 != (undefined4 *)in_stack_00000004[1];
      local_10 = local_10 + 1) {
    (**(code **)(*(int *)*local_10 + 4))((int *)*local_10);
  }
  return;
}

