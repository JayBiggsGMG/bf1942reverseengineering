// Original: BFfindEntryPoint
// Cleaned: BFfindEntryPoint
// Address: 0x083247E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFfindEntryPoint(dice::ref2::Pos3 const&, float, int, bool,
   dice::ref2::world::IPlayerControlObject**, bool) */

IPlayerControlObject *
dice::ref2::world::BFfindEntryPoint
          (Pos3 *param_1,float param_2,int param_3,bool param_4,IPlayerControlObject **param_5,
          bool param_6)

{
  void *__dest;
  void *__src;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  ObjectFlagPredicator *this;
  int iVar5;
  IPlayerControlObject *pIVar6;
  ObjectFlagPredicator *pOVar7;
  int *piVar8;
  BaseVector3 *pBVar9;
  ICompositeObject *pIVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar12;
  float fVar13;
  byte local_49;
  float local_48;
  IPlayerControlObject *local_44;
  float local_3c;
  ObjectFlagPredicator local_2c [28];
  
  if (param_5 != (IPlayerControlObject **)0x0) {
    *param_5 = (IPlayerControlObject *)0x0;
  }
  piVar4 = (int *)(**(code **)(*objectManager + 0x74))(objectManager);
  __dest = (void *)*piVar4;
  __src = (void *)piVar4[1];
  memmove(__dest,__src,0);
  local_3c = _DAT_08674b9c;
  this = local_2c;
  piVar4[1] = piVar4[1] - ((int)__src - (int)__dest & 0xfffffffcU);
  local_44 = (IPlayerControlObject *)0x0;
  ObjectFlagPredicator::ObjectFlagPredicator(this,0x400);
  local_49 = 0;
  local_48 = _DAT_086790a4;
  (**(code **)(*objectManager + 0x30))(objectManager,param_1,param_2,piVar4,this);
  piVar12 = (int *)*piVar4;
  if (piVar12 != (int *)piVar4[1]) {
    do {
      this = (ObjectFlagPredicator *)
             (**(code **)(*(int *)*piVar12 + 8))((int *)*piVar12,IID_IEntryPointObject,this,this);
      if ((((this != (ObjectFlagPredicator *)0x0) &&
           (iVar5 = (**(code **)(**(int **)(*piVar12 + 0x4c) + 0xc))(*(int **)(*piVar12 + 0x4c)),
           iVar5 == CID_EntryPointTemplate)) &&
          (pIVar6 = (IPlayerControlObject *)
                    (**(code **)(*(int *)(this + -0x104) + 0xf0))(this + -0x104),
          pIVar6 != (IPlayerControlObject *)0x0)) &&
         (iVar5 = (**(code **)(*(int *)pIVar6 + 8))(pIVar6,IID_IObject,this,this), iVar5 != 0)) {
        cVar3 = (**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
        if (cVar3 == '\0') {
          piVar8 = (int *)*piVar12;
          pOVar7 = (ObjectFlagPredicator *)0x0;
          if (piVar8 != (int *)0x0) {
            pOVar7 = (ObjectFlagPredicator *)
                     (**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,this,this);
          }
          while (this = pOVar7, this != (ObjectFlagPredicator *)0x0) {
            piVar8 = (int *)(**(code **)(*(int *)this + 0x28))(this,0xc4a4,0xc4a4,this);
            if (piVar8 != (int *)0x0) goto LAB_08324977;
            piVar8 = *(int **)(this + 0x50);
            pOVar7 = (ObjectFlagPredicator *)0x0;
            if (piVar8 != (int *)0x0) {
              pOVar7 = (ObjectFlagPredicator *)
                       (**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,0,0);
            }
          }
          piVar8 = (int *)0x0;
LAB_08324977:
          if ((piVar8 == (int *)0x0) ||
             (cVar3 = (**(code **)(*piVar8 + 200))(piVar8), cVar3 == '\0')) {
            pBVar9 = (BaseVector3 *)(**(code **)(*(int *)*piVar12 + 0x38))((int *)*piVar12);
            fVar13 = distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               ((BaseVector3 *)param_1,pBVar9);
            fVar13 = (float)(int)ROUND(fVar13 * _DAT_086644ac) / _DAT_086644ac;
            if ((((!param_4) && (fVar13 < param_2)) ||
                ((param_4 && (fVar13 < *(float *)(*(int *)(*piVar12 + 0x4c) + 0x138))))) &&
               ((fVar13 <= param_2 * param_2 &&
                ((fVar13 <= local_3c &&
                 (((byte)(fVar13 < local_3c |
                          (byte)((ushort)((ushort)(NAN(fVar13) || NAN(local_3c)) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar13 == local_3c) << 0xe) >> 8)) != 0x40 ||
                  (local_49 == 0)))))))) {
              pIVar10 = (ICompositeObject *)
                        (**(code **)(*(int *)pIVar6 + 8))(pIVar6,IID_IPlayerObject,this,this);
              piVar11 = (int *)getRootParent(pIVar10);
              piVar8 = (int *)0x0;
              uVar2 = extraout_ECX;
              if (piVar11 != (int *)0x0) {
                piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,0,0);
                uVar2 = extraout_ECX_02;
              }
              while (piVar11 = piVar8, piVar11 != (int *)0x0) {
                this = (ObjectFlagPredicator *)
                       (**(code **)(*piVar11 + 8))(piVar11,IID_IPlayerControlObject,uVar2,uVar2);
                if (this != (ObjectFlagPredicator *)0x0) goto LAB_08324ac2;
                piVar1 = (int *)piVar11[0x14];
                piVar8 = (int *)0x0;
                uVar2 = extraout_ECX_00;
                if (piVar1 != (int *)0x0) {
                  piVar8 = (int *)(**(code **)(*piVar1 + 8))
                                            (piVar1,IID_ICompositeObject,piVar11,piVar11);
                  uVar2 = extraout_ECX_01;
                }
              }
              this = (ObjectFlagPredicator *)0x0;
LAB_08324ac2:
              iVar5 = (**(code **)(*(int *)this + 0x74))(this);
              if ((param_3 == iVar5) ||
                 (iVar5 = (**(code **)(*(int *)this + 0x74))(this), iVar5 == 0)) {
                piVar8 = *(int **)(((uint)(pIVar6 + -0x104) &
                                   (pIVar6 == (IPlayerControlObject *)0x0) - 1) + 0x4c);
                local_49 = (**(code **)(*piVar8 + 0x20))(piVar8);
                local_49 = local_49 & 1;
                local_44 = pIVar6;
                local_3c = fVar13;
              }
            }
          }
        }
        else if (param_5 != (IPlayerControlObject **)0x0) {
          piVar8 = (int *)*piVar12;
          pOVar7 = (ObjectFlagPredicator *)0x0;
          if (piVar8 != (int *)0x0) {
            pOVar7 = (ObjectFlagPredicator *)
                     (**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,this,this);
          }
          while (this = pOVar7, this != (ObjectFlagPredicator *)0x0) {
            piVar8 = (int *)(**(code **)(*(int *)this + 0x28))(this,0xc4a4,0xc4a4,this);
            if (piVar8 != (int *)0x0) goto LAB_08324bc9;
            piVar8 = *(int **)(this + 0x50);
            pOVar7 = (ObjectFlagPredicator *)0x0;
            if (piVar8 != (int *)0x0) {
              pOVar7 = (ObjectFlagPredicator *)
                       (**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,0,0);
            }
          }
          piVar8 = (int *)0x0;
LAB_08324bc9:
          if ((piVar8 == (int *)0x0) ||
             (cVar3 = (**(code **)(*piVar8 + 200))(piVar8), cVar3 == '\0')) {
            pBVar9 = (BaseVector3 *)(**(code **)(*(int *)*piVar12 + 0x38))((int *)*piVar12);
            fVar13 = distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               ((BaseVector3 *)param_1,pBVar9);
            if ((((!param_4) ||
                 ((param_4 && (fVar13 < *(float *)(*(int *)(*piVar12 + 0x4c) + 0x138))))) &&
                (fVar13 <= param_2 * param_2)) && (fVar13 < local_48)) {
              *param_5 = pIVar6;
              local_48 = fVar13;
            }
          }
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != (int *)piVar4[1]);
  }
  return local_44;
}

