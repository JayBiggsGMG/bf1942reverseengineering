// Original: evaluate
// Cleaned: evaluate
// Address: 0x0828C700


/* dice::ref2::world::DestroyTargetObjective::evaluate(float) */

undefined4 dice::ref2::world::DestroyTargetObjective::evaluate(float param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar2 = (int *)getTargetObject((DestroyTargetObjective *)param_1);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject);
    while (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0xc4a4,0xc4a4,piVar2);
      if (piVar4 != (int *)0x0) goto LAB_0828c76f;
      piVar4 = (int *)piVar2[0x14];
      piVar2 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,0,0);
      }
    }
    piVar4 = (int *)0x0;
LAB_0828c76f:
    if ((piVar4 == (int *)0x0) || (cVar1 = (**(code **)(*piVar4 + 200))(piVar4), cVar1 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 0x78))(piVar4);
      *(undefined1 *)((int)param_1 + 0x116) = 0;
      *(undefined4 *)((int)param_1 + 0x11c) = uVar3;
      uVar3 = 1;
    }
  }
  return uVar3;
}

