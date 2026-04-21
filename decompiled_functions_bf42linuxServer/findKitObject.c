// Original: findKitObject
// Cleaned: findKitObject
// Address: 0x081517E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::findKitObject(dice::ref2::Pos3 const&, float) */

int dice::bf::findKitObject(Pos3 *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  BaseVector3 *pBVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  int local_34;
  float local_30;
  ObjectFlagPredicator local_2c [28];
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x74))(ref2::world::objectManager);
  local_30 = _DAT_08674b9c;
  local_34 = 0;
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(local_2c,0x400);
  (**(code **)(*ref2::world::objectManager + 0x30))
            (ref2::world::objectManager,param_1,param_2,piVar1,local_2c);
  piVar4 = (int *)piVar1[1];
  piVar6 = (int *)*piVar1;
  if (piVar6 != piVar4) {
    do {
      piVar5 = *(int **)(*piVar6 + 0x4c);
      if (piVar5 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar5 + 0xc))(piVar5);
        if (iVar2 == ref2::world::CID_KitTemplate) {
          piVar4 = (int *)*piVar6;
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                      (piVar4,ref2::world::IID_IPlayerObject,iVar2,iVar2);
          }
          pBVar3 = (BaseVector3 *)(**(code **)(*piVar5 + 0x38))(piVar5);
          fVar7 = ref2::
                  distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                            ((BaseVector3 *)param_1,pBVar3);
          if (fVar7 < local_30) {
            local_34 = *piVar6;
            local_30 = fVar7;
          }
        }
        piVar4 = (int *)piVar1[1];
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar4);
  }
  return local_34;
}

