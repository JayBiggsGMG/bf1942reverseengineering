// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0829A290


/* dice::ref2::world::FlagBase::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::world::FlagBase::setAbsolutePosition(FlagBase *this,Pos3 *param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  BaseMatrix4 *pBVar6;
  int iVar7;
  int *piVar8;
  BaseMatrix4 local_7c [64];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = *(int *)(this + 0x4c);
  BCompositeObject<dice::ref2::world::IPlayerObject>::setAbsolutePosition
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  if ((*(int *)(this + 0x10c) != 0) && (this[0x108] == (FlagBase)0x1)) {
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    local_3c = *(float *)(iVar1 + 0x138) + *pfVar3;
    local_38 = *(float *)(iVar1 + 0x13c) + pfVar3[1];
    local_34 = *(float *)(iVar1 + 0x140) + pfVar3[2];
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    uVar4 = (**(code **)(**(int **)(this + 0x10c) + 0x3c))(*(undefined4 *)(this + 0x10c),&local_2c);
    piVar2 = *(int **)(this + 0x10c);
    piVar8 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,uVar4,uVar4);
    }
    if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
    }
    pBVar6 = local_7c;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pBVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      pBVar6 = pBVar6 + 4;
    }
    pBVar6 = setRotation<float>(local_7c,(BaseVector3 *)(iVar1 + 0x144));
    setTransformation((IObject *)pBVar6,(Mat4 *)local_7c);
  }
  return;
}

