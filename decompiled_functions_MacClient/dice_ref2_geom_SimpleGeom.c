/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::SimpleGeom
 * Entry: 00321e04
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::SimpleGeom(dice::ref2::geom::SimpleGeomTemplate*) */

void __thiscall
dice::ref2::geom::SimpleGeom::SimpleGeom(SimpleGeom *this,SimpleGeomTemplate *param_1)

{
  undefined8 uVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined **)this = &DAT_0096d4b8;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_0096b8f0;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00920efc;
  *(undefined ***)(this + 4) = &PTR_addRef_00920f6c;
  *(undefined ***)(this + 8) = &PTR_addRef_00920f88;
  *(undefined4 *)(this + 0xc) = 1;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(SimpleGeomTemplate **)(this + 0x3c) = param_1;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  if (param_1 != (SimpleGeomTemplate *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
    (**(code **)(*(int *)this + 0x30))(this,uVar1);
    uVar1 = (**(code **)(**(int **)(this + 0x3c) + 0x30))();
    (**(code **)(*(int *)this + 0x40))(this,uVar1);
    uVar1 = (**(code **)(**(int **)(this + 0x3c) + 0x28))();
    (**(code **)(*(int *)this + 0x38))(this,uVar1);
    uVar1 = (**(code **)(**(int **)(this + 0x3c) + 0x4c))();
    (**(code **)(*(int *)this + 0x5c))(this,uVar1);
    uVar1 = (**(code **)(**(int **)(this + 0x3c) + 0x38))();
    (**(code **)(*(int *)this + 0x48))(this,uVar1);
    (**(code **)**(undefined4 **)(this + 0x3c))();
  }
  build(this);
  return;
}


