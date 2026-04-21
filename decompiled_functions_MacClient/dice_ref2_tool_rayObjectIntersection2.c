/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::rayObjectIntersection2
 * Entry: 001d1e64
 * Naming: semantic
 */


/* dice::ref2::tool::rayObjectIntersection2(dice::ref2::Vec3&, dice::ref2::Vec3&,
   dice::ref2::rend::IRenderView*) */

int dice::ref2::tool::rayObjectIntersection2(Vec3 *param_1,Vec3 *param_2,IRenderView *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  float *pfVar4;
  char cVar6;
  int *piVar5;
  longlong lVar3;
  longlong lVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double in_f31;
  float local_70;
  int *local_6c;
  int local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  uVar1 = ZEXT48(&stack0x00000000);
  local_6c = (int *)0x0;
  local_68 = 0;
  local_64 = 0;
  uVar2 = (**(code **)(*(int *)param_3 + 0x6c))(param_3);
  lVar7 = uVar1 - 0x6c;
  (**(code **)(*world::objectManager + 0x3c))(0,world::objectManager,uVar2,lVar7,0,0);
  local_60 = 0.0;
  local_5c = 0.0;
  iVar8 = 0;
  local_58 = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_4c = (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * 10000.0;
  local_50 = (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * 10000.0;
  local_54 = (*(float *)param_2 - *(float *)param_1) * 10000.0;
  piVar9 = local_6c;
  do {
    if (piVar9 == local_6c + local_68) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
      return iVar8;
    }
    pfVar4 = (float *)(**(code **)(*(int *)*piVar9 + 0x30))();
    local_58 = *(float *)(param_1 + 8) - pfVar4[2];
    local_5c = *(float *)(param_1 + 4) - pfVar4[1];
    local_60 = *(float *)param_1 - *pfVar4;
    dVar10 = (double)(**(code **)(*(int *)*piVar9 + 0x40))();
    dVar11 = (double)_sqrt((double)(local_58 * local_58 + local_60 * local_60 + local_5c * local_5c)
                          );
    if ((dVar10 < (double)(float)dVar11) &&
       (cVar6 = raySphereIntersection
                          ((tool *)&local_60,(Vec3 *)&local_54,(Vec3 *)lVar7,(float)dVar10,&local_70
                          ), cVar6 != '\0')) {
      lVar7 = 0x492fe0fe;
      piVar5 = (int *)(**(code **)(*(int *)*piVar9 + 0x20))((int *)*piVar9,0x492fe0fe);
      if (piVar5 != (int *)0x0) {
        lVar3 = (**(code **)(*piVar5 + 8))(piVar5,0xb54616fc);
        if (lVar3 != 0) {
          uVar2 = (**(code **)(*(int *)*piVar9 + 0x38))();
          lVar7 = (longlong)(int)param_1;
          cVar6 = __ZN4dice4ref24tool21executeVectorColliderERKNS0_4Mat4EPNS0_4geom15IVectorColliderERKNS0_4Vec3ESK_RS8_
                            (uVar2,lVar3,(longlong)(int)param_1,uVar1 - 0x54,uVar1 - 0x48);
          if (cVar6 != '\0') {
            local_38 = local_44 - *(float *)(param_1 + 4);
            local_3c = local_48 - *(float *)param_1;
            local_34 = local_40 - *(float *)(param_1 + 8);
            local_70 = (local_4c * local_34 + local_54 * local_3c + local_50 * local_38) /
                       (local_4c * local_4c + local_54 * local_54 + local_50 * local_50);
            if ((iVar8 == 0) || ((double)local_70 < in_f31)) {
              iVar8 = *piVar9;
              in_f31 = (double)local_70;
            }
            goto LAB_001d2140;
          }
        }
      }
      cVar6 = raySphereIntersection((tool *)&local_60,(Vec3 *)&local_54,(Vec3 *)lVar7,3.0,&local_70)
      ;
      if ((cVar6 != '\0') && ((iVar8 == 0 || ((double)local_70 < in_f31)))) {
        in_f31 = (double)local_70;
        iVar8 = *piVar9;
      }
    }
LAB_001d2140:
    piVar9 = piVar9 + 1;
  } while( true );
}


