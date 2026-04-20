// Original: reSpawnFlag
// Cleaned: reSpawnFlag
// Address: 0x0829A180


/* dice::ref2::world::FlagBase::reSpawnFlag() */

void __thiscall dice::ref2::world::FlagBase::reSpawnFlag(FlagBase *this)

{
  IObject *pIVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int *piVar5;
  BaseMatrix4 *pBVar6;
  BaseVector3 *pBVar7;
  BaseMatrix4 local_7c [64];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar4 = *(int *)(this + 0x4c);
  this[0x108] = (FlagBase)0x1;
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  local_3c = *(float *)(iVar4 + 0x138) + *pfVar2;
  local_38 = *(float *)(iVar4 + 0x13c) + pfVar2[1];
  local_34 = *(float *)(iVar4 + 0x140) + pfVar2[2];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  (**(code **)(**(int **)(this + 0x10c) + 0x3c))(*(undefined4 *)(this + 0x10c),&local_2c);
  pIVar1 = *(IObject **)(this + 0x10c);
  piVar5 = (int *)0x0;
  pBVar7 = (BaseVector3 *)(iVar4 + 0x144);
  if (pIVar1 != (IObject *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)pIVar1 + 8))
                              (pIVar1,IID_ICompositeObject,extraout_ECX,extraout_ECX);
  }
  if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)pIVar1 + 0x40))(pIVar1);
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
  }
  pBVar6 = local_7c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pBVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    pBVar6 = pBVar6 + 4;
  }
  setRotation<float>(local_7c,pBVar7);
  setTransformation(pIVar1,(Mat4 *)pBVar7);
  return;
}

