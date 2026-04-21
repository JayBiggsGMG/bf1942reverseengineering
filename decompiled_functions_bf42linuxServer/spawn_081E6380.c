// Original: spawn
// Cleaned: spawn
// Address: 0x081E6380


/* dice::ref2::world::SpawnPoint::spawn(dice::ref2::world::IObject*, float) */

undefined4 __thiscall
dice::ref2::world::SpawnPoint::spawn(SpawnPoint *this,IObject *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  BaseMatrix4 *pBVar3;
  int iVar4;
  int *piVar5;
  Mat4 *extraout_EDX;
  BaseMatrix4 local_5c [76];
  
  uVar1 = 0;
  if (param_1 != (IObject *)0x0) {
    if (*(float *)(this + 0x130) <= param_2 - *(float *)(this + 0x138)) {
      *(float *)(this + 0x138) = param_2;
      iVar4 = *(int *)param_1;
      uVar1 = (**(code **)(*(int *)this + 0x38))(this);
      (**(code **)(iVar4 + 0x3c))(param_1,uVar1);
      piVar5 = (int *)0x0;
      if (param_1 != (IObject *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))
                                  (param_1,IID_ICompositeObject,param_1,param_1);
      }
      if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
        puVar2 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      }
      else {
        puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
      }
      pBVar3 = local_5c;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pBVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pBVar3 = pBVar3 + 4;
      }
      pBVar3 = setRotation<float>(local_5c,(BaseVector3 *)(this + 0x10c));
      setTransformation((IObject *)pBVar3,extraout_EDX);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

