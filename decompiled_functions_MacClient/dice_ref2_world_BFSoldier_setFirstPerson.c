/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setFirstPerson
 * Entry: 000cd080
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setFirstPerson(__bool8) */

void __thiscall dice::ref2::world::BFSoldier::setFirstPerson(BFSoldier *this,BFSoldier param_2)

{
  float fVar1;
  int iVar2;
  Skeleton *this_00;
  int iVar3;
  char cVar9;
  int iVar4;
  int iVar5;
  int iVar6;
  ICompositeObject *pIVar7;
  int *piVar8;
  ICompositeObject *pIVar10;
  AnimationStateMachineInstance *this_01;
  undefined8 uVar11;
  double dVar12;
  float local_40;
  float local_3c;
  float local_38;
  
  if ((*(uint *)(this + 4) & 1) == 0) {
    if (((*(int **)(this + 0x3f8) == (int *)0x0) ||
        (cVar9 = (**(code **)(**(int **)(this + 0x3f8) + 0x5c))(), cVar9 == '\x01')) ||
       (cVar9 = (**(code **)(**(int **)(this + 0x3f8) + 0x54))(), cVar9 != '\0')) {
      param_2 = (BFSoldier)0x0;
    }
    if (this[0x278] != param_2) {
      iVar2 = *(int *)(this + 0x4c);
      if (*(Skeleton **)(this + 0x280) != (Skeleton *)0x0) {
        anim::Skeleton::removeAllPostAbsoluteBoneTransforms(*(Skeleton **)(this + 0x280));
        iVar6 = 0;
        for (iVar5 = 0; this_00 = *(Skeleton **)(this + 0x280), iVar5 < *(int *)(this_00 + 4);
            iVar5 = iVar5 + 1) {
          iVar3 = *(int *)this_00 + iVar6;
          iVar4 = **(int **)(iVar2 + 0x2c4) + iVar6;
          iVar6 = iVar6 + 0xe8;
          uVar11 = *(undefined8 *)(iVar4 + 0x10);
          *(undefined8 *)(iVar3 + 8) = *(undefined8 *)(iVar4 + 8);
          *(undefined8 *)(iVar3 + 0x10) = uVar11;
          uVar11 = *(undefined8 *)(iVar4 + 0x20);
          *(undefined8 *)(iVar3 + 0x18) = *(undefined8 *)(iVar4 + 0x18);
          *(undefined8 *)(iVar3 + 0x20) = uVar11;
          uVar11 = *(undefined8 *)(iVar4 + 0x30);
          *(undefined8 *)(iVar3 + 0x28) = *(undefined8 *)(iVar4 + 0x28);
          *(undefined8 *)(iVar3 + 0x30) = uVar11;
          uVar11 = *(undefined8 *)(iVar4 + 0x40);
          *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)(iVar4 + 0x38);
          *(undefined8 *)(iVar3 + 0x40) = uVar11;
        }
        anim::Skeleton::transform(this_00,(Mat4 *)0x0,-1);
      }
      iVar6 = 0;
      this_01 = (AnimationStateMachineInstance *)(this + 0x2a4);
      do {
        iVar5 = anim::AnimationStateMachineInstance::getCurrentState(this_01);
        anim::AnimationStateMachineInstance::reset(this_01,iVar5);
        iVar6 = iVar6 + 1;
        this_01 = this_01 + 0x44;
      } while (iVar6 < 2);
      piVar8 = *(int **)(*(int *)(this + 0x408) + 8);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
      if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
        DAT_009751d4 = 0.0;
        DAT_009751d8 = 0.0;
        __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
      }
      local_40 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_3c = DAT_009751d4;
      local_38 = DAT_009751d8;
      (**(code **)(*piVar8 + 0x68))(piVar8,&local_40);
      *(float *)(this + 0x294) = 0.0;
      *(float *)(this + 0x298) = 0.0;
      this[0x278] = param_2;
      this[0x279] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_2) << 0x20) >> 0x25,0);
      if (this == (BFSoldier *)0x0) {
        pIVar7 = (ICompositeObject *)0x0;
      }
      else {
        pIVar7 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      for (; pIVar10 = pIVar7, pIVar7 != (ICompositeObject *)0x0;
          pIVar7 = (ICompositeObject *)(**(code **)(*(int *)pIVar7 + 0x74))(pIVar7)) {
        for (; pIVar10 != (ICompositeObject *)0x0; pIVar10 = *(ICompositeObject **)(pIVar10 + 0x54))
        {
          fVar1 = -1.0;
          if (this[0x278] != (BFSoldier)0x0) {
            fVar1 = *(float *)(iVar2 + 0x1e0);
          }
          dVar12 = (double)fVar1;
          iVar6 = (**(code **)(**(int **)(pIVar10 + 0x4c) + 0xc))();
          if ((iVar6 == 0x94a3) ||
             (iVar6 = (**(code **)(**(int **)(pIVar10 + 0x4c) + 0xc))(), iVar6 == 0x94bc)) {
            if (this[0x278] == (BFSoldier)0x0) {
              (**(code **)(*(int *)pIVar10 + 0x24))(pIVar10,0,1);
            }
            else {
              (**(code **)(*(int *)pIVar10 + 0x24))(pIVar10,1,0);
            }
          }
          else {
            setFirstPersonFov(pIVar10,(float)dVar12);
          }
        }
      }
      if (this[0x278] == (BFSoldier)0x0) {
        (**(code **)(*(int *)this + 0x24))(this,2,0);
        (**(code **)(*(int *)this + 0x24))(this,0,1);
      }
      if ((*(int *)(this + 0x3c8) != -1) &&
         (piVar8 = (int *)(**(code **)(*(int *)this + 0x104))(this), piVar8 != (int *)0x0)) {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
        (**(code **)(*piVar8 + 0x28))();
        (**(code **)(*piVar8 + 0x24))(piVar8);
      }
      updateVisibleSets(this);
      if ((this[0x278] != (BFSoldier)0x0) && (*(int *)(this + 0x400) != 0)) {
        (**(code **)(**(int **)(*(int *)(this + 0x408) + 8) + 0x10))
                  (*(int **)(*(int *)(this + 0x408) + 8),3,0,0);
      }
    }
  }
  return;
}


