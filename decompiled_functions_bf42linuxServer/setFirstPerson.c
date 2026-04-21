// Original: setFirstPerson
// Cleaned: setFirstPerson
// Address: 0x082741A0


/* dice::ref2::world::BFSoldier::setFirstPerson(bool) */

void __thiscall dice::ref2::world::BFSoldier::setFirstPerson(BFSoldier *this,bool param_1)

{
  int iVar1;
  ICompositeObject *pIVar2;
  char cVar3;
  int iVar4;
  ICompositeObject *pIVar5;
  AnimationStateMachineInstance *pAVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  undefined4 extraout_ECX_01;
  AnimationStateMachineInstance *pAVar10;
  AnimationStateMachineInstance *pAVar11;
  int iVar12;
  undefined4 *puVar13;
  int *unaff_EDI;
  undefined4 *puVar14;
  bool bVar15;
  int *local_38;
  BFSoldier local_2d;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_2d = (BFSoldier)param_1;
  if ((*(uint *)(this + 4) & 1) == 0) {
    piVar7 = *(int **)(this + 1000);
    if (((piVar7 == (int *)0x0) || (cVar3 = (**(code **)(*piVar7 + 0x5c))(piVar7), cVar3 == '\x01'))
       || (cVar3 = (**(code **)(**(int **)(this + 1000) + 0x54))(*(int **)(this + 1000)),
          cVar3 != '\0')) {
      local_2d = (BFSoldier)0x0;
    }
    if (this[0x268] != local_2d) {
      iVar1 = *(int *)(this + 0x4c);
      if (*(Skeleton **)(this + 0x270) != (Skeleton *)0x0) {
        anim::Skeleton::removeAllPostAbsoluteBoneTransforms(*(Skeleton **)(this + 0x270));
        local_38 = (int *)0x0;
        piVar7 = *(int **)(this + 0x270);
        if (0 < piVar7[1]) {
          iVar12 = 0;
          do {
            puVar13 = (undefined4 *)(**(int **)(iVar1 + 0x284) + iVar12 + 8);
            puVar14 = (undefined4 *)(iVar12 + *piVar7 + 8);
            for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            unaff_EDI = (int *)((int)local_38 + 1);
            iVar12 = iVar12 + 0xe8;
            piVar7 = *(int **)(this + 0x270);
            local_38 = unaff_EDI;
          } while ((int)unaff_EDI < piVar7[1]);
        }
        anim::Skeleton::transform(*(Skeleton **)(this + 0x270),(Mat4 *)0x0,-1);
      }
      iVar12 = 1;
      pAVar10 = (AnimationStateMachineInstance *)(this + 0x294);
      do {
        iVar4 = anim::AnimationStateMachineInstance::getCurrentState(pAVar10);
        pAVar11 = pAVar10 + 0x44;
        anim::AnimationStateMachineInstance::reset(pAVar10,iVar4);
        iVar12 = iVar12 + -1;
        pAVar10 = pAVar11;
      } while (-1 < iVar12);
      piVar8 = (int *)0x0;
      local_2c = **(int **)(this + 0x3f0);
      piVar7 = *(int **)(local_2c + 8);
      if (piVar7 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_ICompositeObject,unaff_EDI,unaff_EDI);
      }
      piVar7 = &local_2c;
      if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
        DAT_08770e94 = 0;
        DAT_08770e98 = 0;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
      }
      local_2c = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_28 = DAT_08770e94;
      local_24 = DAT_08770e98;
      pAVar6 = pAVar11;
      (**(code **)(*piVar8 + 0x70))(piVar8,piVar7,pAVar11,pAVar11);
      *(undefined4 *)(this + 0x284) = 0;
      *(undefined4 *)(this + 0x288) = 0;
      this[0x268] = local_2d;
      pIVar5 = (ICompositeObject *)0x0;
      this[0x269] = (BFSoldier)((byte)local_2d ^ 1);
      uVar9 = 0;
      if (this != (BFSoldier *)0x0) {
        piVar7 = IID_ICompositeObject;
        pAVar10 = (AnimationStateMachineInstance *)this;
        pAVar6 = (AnimationStateMachineInstance *)this;
        pIVar5 = (ICompositeObject *)
                 (**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,this,this);
        uVar9 = extraout_ECX;
      }
      while (pIVar2 = pIVar5, pIVar5 != (ICompositeObject *)0x0) {
        for (; pIVar2 != (ICompositeObject *)0x0; pIVar2 = *(ICompositeObject **)(pIVar2 + 0x54)) {
          unaff_EDI = (int *)0xbf800000;
          if (this[0x268] != (BFSoldier)0x0) {
            unaff_EDI = *(int **)(iVar1 + 0x1a0);
          }
          pAVar6 = (AnimationStateMachineInstance *)
                   (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))
                             (*(int **)(pIVar2 + 0x4c),piVar7,pAVar10,pAVar6);
          if ((pAVar6 == CID_KitPartTemplate) ||
             (pAVar6 = (AnimationStateMachineInstance *)
                       (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))(*(int **)(pIVar2 + 0x4c)),
             pAVar6 == CID_ActiveKitPartTemplate)) {
            bVar15 = this[0x268] == (BFSoldier)0x0;
            if (bVar15) {
              iVar12 = *(int *)pIVar2;
            }
            else {
              iVar12 = *(int *)pIVar2;
            }
            pAVar10 = (AnimationStateMachineInstance *)(uint)bVar15;
            piVar7 = (int *)(uint)!bVar15;
            (**(code **)(iVar12 + 0x2c))(pIVar2);
          }
          else {
            piVar7 = unaff_EDI;
            pAVar11 = pAVar6;
            setFirstPersonFov(pIVar2,(float)unaff_EDI);
            pAVar10 = pAVar6;
            pAVar6 = pAVar11;
          }
        }
        pIVar5 = (ICompositeObject *)(**(code **)(*(int *)pIVar5 + 0x7c))(pIVar5);
        pAVar11 = (AnimationStateMachineInstance *)0x0;
        uVar9 = extraout_ECX_00;
      }
      if (this[0x268] == (BFSoldier)0x0) {
        (**(code **)(*(int *)this + 0x2c))(this,2,0,pAVar11);
        (**(code **)(*(int *)this + 0x2c))(this,0,1);
        uVar9 = extraout_ECX_01;
      }
      if ((*(int *)(this + 0x3b8) != -1) &&
         (piVar7 = (int *)(**(code **)(*(int *)this + 0xec))
                                    (this,*(int *)(this + 0x3b8),uVar9,uVar9), piVar7 != (int *)0x0)
         ) {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,IID_IItemObject,unaff_EDI,unaff_EDI);
        (**(code **)(*piVar7 + 0x28))(piVar7);
        (**(code **)(*piVar7 + 0x24))(piVar7);
      }
      updateVisibleSets(this);
      if ((this[0x268] != (BFSoldier)0x0) &&
         (local_2c = **(int **)(this + 0x3f0), (int *)local_2c != *(int **)(this + 0x3f0))) {
        (**(code **)(**(int **)(local_2c + 8) + 0x10))(*(int **)(local_2c + 8),3,0,0);
      }
    }
  }
  return;
}

