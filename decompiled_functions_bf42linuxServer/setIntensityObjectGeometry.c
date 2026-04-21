// Original: setIntensityObjectGeometry
// Cleaned: setIntensityObjectGeometry
// Address: 0x0819F3F0


/* dice::ref2::world::ObjectDrawer::setIntensityObjectGeometry(dice::ref2::world::IObject*, float,
   float) */

void __regparm3
dice::ref2::world::ObjectDrawer::setIntensityObjectGeometry
          (IObject *param_1,float param_2,float param_3)

{
  IObject *pIVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000004;
  int *in_stack_00000008;
  
  piVar2 = (int *)in_stack_00000008[0x17];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  piVar2 = (int *)0x0;
  if (in_stack_00000008 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*in_stack_00000008 + 8))();
  }
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x7c))(piVar2);
    pIVar1 = (IObject *)uVar3;
    for (; (int)uVar3 != 0;
        uVar3 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)((int)uVar3 + 0x54))) {
      uVar4 = setIntensityObjectGeometry(pIVar1,(float)((ulonglong)uVar3 >> 0x20),in_stack_00000004)
      ;
      pIVar1 = (IObject *)uVar4;
    }
  }
  return;
}

