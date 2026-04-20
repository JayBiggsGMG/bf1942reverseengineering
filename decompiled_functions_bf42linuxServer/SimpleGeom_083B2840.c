// Original: SimpleGeom
// Cleaned: SimpleGeom
// Address: 0x083B2840


/* dice::ref2::geom::SimpleGeom::SimpleGeom(dice::ref2::geom::SimpleGeomTemplate*) */

void __thiscall
dice::ref2::geom::SimpleGeom::SimpleGeom(SimpleGeom *this,SimpleGeomTemplate *param_1)

{
  undefined4 uVar1;
  Vec3 *pVVar2;
  BaseVector2 *pBVar3;
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_addRef_086f4a48;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4ab8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4ad4;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x2c) = &DAT_0871273c;
  *(SimpleGeomTemplate **)(this + 0x30) = param_1;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  if (param_1 != (SimpleGeomTemplate *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
    setType(this,uVar1);
    pVVar2 = (Vec3 *)(**(code **)(**(int **)(this + 0x30) + 0x30))(*(int **)(this + 0x30));
    setColor(this,pVVar2);
    uVar1 = (**(code **)(**(int **)(this + 0x30) + 0x28))(*(int **)(this + 0x30));
    setShader((string *)this);
    pVVar2 = (Vec3 *)(**(code **)(**(int **)(this + 0x30) + 0x4c))(*(int **)(this + 0x30),uVar1);
    setScale(this,pVVar2);
    pBVar3 = (BaseVector2 *)(**(code **)(**(int **)(this + 0x30) + 0x38))(*(int **)(this + 0x30));
    setTesselation(this,pBVar3);
    (**(code **)**(undefined4 **)(this + 0x30))(*(undefined4 **)(this + 0x30));
  }
  build(this);
  return;
}

