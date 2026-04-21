/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setComponent
 * Entry: 0082f960
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setComponent(unsigned
   int, dice::ref2::IBase*) */

undefined8 __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setComponent
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,IBase *param_2)

{
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar1;
  
  piVar2 = (int *)0x0;
  if (param_2 != (IBase *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c37b);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,this);
  }
  if ((undefined *)param_1 == &DAT_0000c422) {
    if (param_2 == (IBase *)0x0) {
      piVar2 = *(int **)(this + 0x60);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2,&DAT_0000c422);
        *(undefined4 *)(this + 0x60) = 0;
      }
      *(undefined4 *)(this + 0x60) = 0;
    }
    else {
      uVar3 = (**(code **)(*(int *)param_2 + 8))(param_2);
      if (*(int **)(this + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x60) + 4))();
        *(undefined4 *)(this + 0x60) = 0;
      }
      *(undefined4 *)(this + 0x60) = uVar3;
    }
    if (param_2 != (IBase *)0x0) {
      (*(code *)**(undefined4 **)param_2)(param_2);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = BObject<dice::ref2::world::ICompositeObject>::setComponent
                      ((BObject<dice::ref2::world::ICompositeObject> *)this,param_1,param_2);
  }
  return uVar1;
}


