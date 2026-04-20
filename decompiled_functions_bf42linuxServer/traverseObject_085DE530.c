// Original: traverseObject
// Cleaned: traverseObject
// Address: 0x085DE530


/* dice::bf::ai::AIObjectPrimaryReal::traverseObject(dice::ref2::world::IObject*) */

void __regparm1 dice::bf::ai::AIObjectPrimaryReal::traverseObject(IObject *param_1)

{
  int *piVar1;
  char cVar2;
  int *in_stack_00000004;
  IObject *in_stack_00000008;
  IObject *pIVar3;
  IObject *pIVar4;
  
  do {
    if (in_stack_00000008 == (IObject *)0x0) {
      return;
    }
    piVar1 = *(int **)(in_stack_00000008 + 0x58);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1);
      if (cVar2 != '\0') {
        return;
      }
      (**(code **)(*piVar1 + 0x90))(piVar1);
      param_1 = (IObject *)(**(code **)(*in_stack_00000004 + 0x74))();
    }
    pIVar3 = *(IObject **)(in_stack_00000008 + 0x54);
    pIVar4 = param_1;
    traverseObject(pIVar3);
    param_1 = (IObject *)
              (**(code **)(*(int *)in_stack_00000008 + 0x7c))
                        (in_stack_00000008,pIVar3,param_1,pIVar4);
    in_stack_00000008 = param_1;
  } while( true );
}

