/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::enter
 * Entry: 000cc894
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::enter(dice::ref2::world::IPlayer*, __bool8) */

void dice::ref2::world::BFSoldier::enter(BFSoldier *param_1,int param_2)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar6;
  uint uVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0x3f8) = param_2;
    uVar2 = (**(code **)(*(int *)param_1 + 0x148))();
    (**(code **)(**(int **)(param_1 + 0x3f8) + 0x40))(*(int **)(param_1 + 0x3f8),param_1,uVar2);
    setFirstPerson(param_1,1);
    if (*(Skeleton **)(param_1 + 0x280) != (Skeleton *)0x0) {
      anim::Skeleton::removeAllPostAbsoluteBoneTransforms(*(Skeleton **)(param_1 + 0x280));
      anim::Skeleton::transform(*(Skeleton **)(param_1 + 0x280),(Mat4 *)0x0,-1);
      anim::Skeleton::clearAllIk(*(Skeleton **)(param_1 + 0x280));
    }
    setDefaultAnimationStates(param_1);
    *(float *)(param_1 + 0x294) = 0.0;
    *(float *)(param_1 + 0x298) = 0.0;
    *(float *)(param_1 + 0x29c) = 0.0;
    *(float *)(param_1 + 0x2a0) = 0.0;
    param_1[0x254] = (BFSoldier)0x1;
    iVar3 = bf::getBFPlayer(*(IPlayer **)(param_1 + 0x3f8));
    *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(iVar3 + 0x8c);
    iVar3 = getRootParent((ICompositeObject *)param_1);
    piVar5 = *(int **)(iVar3 + 0x58);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x24))(piVar5,*(undefined4 *)(param_2 + 0x8c));
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 0x3f8) + 0x5c))();
    if (cVar6 != '\0') {
      uVar4 = _rand();
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar4 & 0x1f ^ 0x80000000) - 4503601774854144.0) *
              0.009677419 + 0.7;
      *(float *)(param_1 + 0x13c) = fVar1;
      if (1.0 < fVar1) {
        *(float *)(param_1 + 0x13c) = 1.0;
      }
    }
    if ((*(int *)(param_1 + 0x3c8) != -1) &&
       (piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x104))(param_1), piVar5 != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c49c);
      (**(code **)(*piVar5 + 0x24))();
    }
  }
  return;
}


