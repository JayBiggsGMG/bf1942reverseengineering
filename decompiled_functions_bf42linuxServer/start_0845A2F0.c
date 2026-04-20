// Original: start
// Cleaned: start
// Address: 0x0845A2F0


/* dice::ref2::tool::ObjectTemplateAdm::start(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::tool::ObjectTemplateAdm::start(IObject *param_1)

{
  IObject *pIVar1;
  int *in_stack_00000008;
  IObject *pIVar2;
  IObject *pIVar3;
  
  pIVar1 = (IObject *)0x0;
  pIVar2 = param_1;
  pIVar3 = param_1;
  if (in_stack_00000008 != (int *)0x0) {
    param_1 = (IObject *)(**(code **)(*in_stack_00000008 + 8))();
    pIVar1 = param_1;
  }
  if (pIVar1 != (IObject *)0x0) {
    (**(code **)(*(int *)pIVar1 + 0x9c))(pIVar1,0,0,param_1,pIVar2,pIVar3);
  }
  return;
}

