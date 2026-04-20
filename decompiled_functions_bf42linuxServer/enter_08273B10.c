// Original: enter
// Cleaned: enter
// Address: 0x08273B10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::enter(dice::ref2::world::IPlayer*, bool) */

void dice::ref2::world::BFSoldier::enter(IPlayer *param_1,bool param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined3 in_stack_00000009;
  
  if (_param_2 != (int *)0x0) {
    *(int **)(param_1 + 1000) = _param_2;
    iVar1 = *_param_2;
    uVar4 = (**(code **)(*(int *)param_1 + 0x130))(param_1);
    (**(code **)(iVar1 + 0x40))(*(undefined4 *)(param_1 + 1000),param_1,uVar4);
    setFirstPerson((BFSoldier *)param_1,true);
    if (*(Skeleton **)(param_1 + 0x270) != (Skeleton *)0x0) {
      anim::Skeleton::removeAllPostAbsoluteBoneTransforms(*(Skeleton **)(param_1 + 0x270));
      anim::Skeleton::transform(*(Skeleton **)(param_1 + 0x270),(Mat4 *)0x0,-1);
      anim::Skeleton::clearAllIk(*(Skeleton **)(param_1 + 0x270));
    }
    setDefaultAnimationStates((BFSoldier *)param_1);
    *(undefined4 *)(param_1 + 0x284) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
    *(undefined4 *)(param_1 + 0x28c) = 0;
    *(undefined4 *)(param_1 + 0x290) = 0;
    param_1[0x244] = (IPlayer)0x1;
    iVar5 = bf::getBFPlayer(*(IPlayer **)(param_1 + 1000));
    *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(iVar5 + 0x7c);
    iVar5 = getRootParent((ICompositeObject *)param_1);
    piVar6 = *(int **)(iVar5 + 0x58);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x24))(piVar6,_param_2[0x1f],iVar1,iVar1);
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 1000) + 0x5c))(*(int **)(param_1 + 1000));
    if (cVar3 != '\0') {
      uVar7 = rand();
      fVar2 = (float)(uVar7 & 0x1f) * _DAT_086869ec + _DAT_08674bb0;
      *(float *)(param_1 + 300) = fVar2;
      if (1.0 < fVar2) {
        *(undefined4 *)(param_1 + 300) = 0x3f800000;
      }
    }
    if ((*(int *)(param_1 + 0x3b8) != -1) &&
       (piVar6 = (int *)(**(code **)(*(int *)param_1 + 0xec))
                                  (param_1,*(int *)(param_1 + 0x3b8),_param_2,_param_2),
       piVar6 != (int *)0x0)) {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IItemObject,iVar1,iVar1);
      (**(code **)(*piVar6 + 0x24))(piVar6);
    }
  }
  return;
}

