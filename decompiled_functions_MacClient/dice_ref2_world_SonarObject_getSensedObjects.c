/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObject::getSensedObjects
 * Entry: 0015ec0c
 * Naming: semantic
 */


/* dice::ref2::world::SonarObject::getSensedObjects(std::vector<std::pair<dice::ref2::world::IObject*,
   float>, std::allocator<std::pair<dice::ref2::world::IObject*, float> > >&) const */

void __thiscall dice::ref2::world::SonarObject::getSensedObjects(SonarObject *this,vector *param_1)

{
  int *piVar1;
  ICompositeObject *pIVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  uint local_a0;
  ObjectFlagPredicator aOStack_98 [8];
  int *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  lVar6 = (longlong)(int)param_1;
  pIVar2 = (ICompositeObject *)FUN_007a44c4(this);
  piVar3 = (int *)getRootParent(pIVar2);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
    if (piVar4 != (int *)0x0) goto LAB_0015ecdc;
    piVar3 = (int *)piVar3[0x14];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  piVar4 = (int *)0x0;
LAB_0015ecdc:
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x74))();
  }
  if (*(int *)((int)lVar6 + 4) != 0) {
    *(undefined4 *)((int)lVar6 + 4) = 0;
  }
  piVar4 = (int *)(**(code **)(*objectManager + 0x74))();
  ObjectFlagPredicator::ObjectFlagPredicator(aOStack_98,0x2000000);
  iVar5 = (**(code **)(*(int *)pIVar2 + 0x38))(pIVar2);
  local_88 = *(float *)(iVar5 + 0x30);
  local_84 = *(float *)(iVar5 + 0x34);
  local_80 = *(float *)(iVar5 + 0x38);
  local_70 = local_88;
  local_6c = local_84;
  local_68 = local_80;
  (**(code **)(*objectManager + 0x30))
            ((double)*(float *)(*(int *)(pIVar2 + 0x10c) + 400),objectManager,&local_70,local_84,
             piVar4,aOStack_98);
  piVar3 = (int *)*piVar4;
  dVar13 = (double)local_88;
  dVar12 = (double)(*(float *)(*(int *)(pIVar2 + 0x10c) + 400) *
                   *(float *)(*(int *)(pIVar2 + 0x10c) + 400));
  dVar8 = (double)local_84;
  dVar9 = (double)local_80;
  dVar10 = 0.0;
  dVar11 = 1.0;
  do {
    if (piVar3 == (int *)(*piVar4 + piVar4[1] * 4)) {
      FUN_007a4510();
      return;
    }
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) &&
       (iVar5 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c4a4,&DAT_0000c4a4), iVar5 != 0)) {
      iVar5 = (**(code **)(*piVar1 + 0x38))(piVar1);
      local_60 = (float)(dVar8 - (double)*(float *)(iVar5 + 0x34));
      local_7c = (float)(dVar13 - (double)*(float *)(iVar5 + 0x30));
      local_74 = (float)(dVar9 - (double)*(float *)(iVar5 + 0x38));
      dVar7 = (double)local_60;
      local_78 = local_60;
      local_64 = local_7c;
      local_5c = local_74;
      if (*(char *)(*(int *)(pIVar2 + 0x10c) + 0x195) == '\0') {
        if (dVar10 <= dVar7) goto LAB_0015ee6c;
      }
      else if (dVar7 <= dVar10) {
LAB_0015ee6c:
        local_78 = (float)dVar10;
        if ((double)(local_74 * local_74 + local_7c * local_7c + (float)(dVar10 * dVar10)) <= dVar12
           ) {
          iVar5 = *(int *)(pIVar2 + 0x10c);
          if (*(char *)(iVar5 + 0x195) == '\0') {
            if (dVar7 <= (double)*(float *)(iVar5 + 400)) goto LAB_0015eeb8;
          }
          else if ((double)(float)(dVar7 * dVar7) <= dVar12) {
LAB_0015eeb8:
            local_a0 = local_a0 & 0xffffff;
            local_8c = (float)(dVar11 - (double)(float)(dVar7 / (double)*(float *)(iVar5 + 400)));
            local_90 = piVar1;
            std::
            __vec_deleter<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
            ::push_back(lVar6,&local_90,local_a0);
          }
        }
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}


