// Original: setIntensityObjectGeometry
// Cleaned: setIntensityObjectGeometry
// Address: 0x081A3A10


/* dice::ref2::world::ObjectManager::setIntensityObjectGeometry(dice::ref2::world::IObject*, float)
    */

void __regparm3
dice::ref2::world::ObjectManager::setIntensityObjectGeometry(IObject *param_1,float param_2)

{
  IObject *pIVar1;
  IObject *pIVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *in_stack_00000008;
  
  piVar3 = (int *)in_stack_00000008[0x17];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
  }
  piVar3 = (int *)0x0;
  if (in_stack_00000008 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*in_stack_00000008 + 8))();
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3);
    pIVar2 = (IObject *)uVar4;
    pIVar1 = pIVar2;
    while (pIVar1 != (IObject *)0x0) {
      uVar5 = setIntensityObjectGeometry(pIVar2,(float)((ulonglong)uVar4 >> 0x20));
      pIVar2 = (IObject *)uVar5;
      pIVar1 = *(IObject **)((int)uVar4 + 0x54);
      uVar4 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),pIVar1);
    }
  }
  return;
}

