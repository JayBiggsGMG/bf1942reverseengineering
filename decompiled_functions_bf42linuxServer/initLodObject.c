// Original: initLodObject
// Cleaned: initLodObject
// Address: 0x0821DC00


/* dice::ref2::world::LodObject::initLodObject(dice::ref2::world::LodObjectTemplate const*) */

void __thiscall
dice::ref2::world::LodObject::initLodObject(LodObject *this,LodObjectTemplate *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0xa0))(param_1);
  if (*(int *)(*piVar2 + -0xc) != 0) {
    iVar1 = *(int *)this;
    uVar3 = (**(code **)(*(int *)param_1 + 0xa0))(param_1);
    (**(code **)(iVar1 + 0x40))(this,uVar3);
  }
  return;
}

