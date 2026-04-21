/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleExplosion
 * Entry: 0040ddcc
 * Naming: semantic
 */


/* dice::bf::GameClient::handleExplosion(dice::ref2::Pos3, float, int, float, int,
   dice::ref2::world::IArmor*, int, int, float, dice::ref2::world::IObject*, float, __bool8,
   __bool8) */

void dice::bf::GameClient::handleExplosion
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,float param_5
               ,float param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  int in_stack_00000038;
  ObjectFlagPredicator aOStack_90 [8];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  
  dVar7 = (double)FUN_007a44bc();
  iVar2 = in_stack_00000038;
  in_stack_0000001c = param_4;
  in_stack_00000020 = param_5;
  in_stack_00000024 = param_6;
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x74))();
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_90,0x2000000);
  (**(code **)(*ref2::world::objectManager + 0x30))
            (dVar7,ref2::world::objectManager,&stack0x0000001c);
  dVar11 = 1.1920928955078125e-07;
  dVar14 = 0.0;
  dVar10 = 1.0;
  dVar12 = -11.0;
  dVar13 = 7.0;
  for (piVar6 = (int *)*piVar3; piVar6 != (int *)(*piVar3 + piVar3[1] * 4); piVar6 = piVar6 + 1) {
    piVar1 = (int *)*piVar6;
    iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c4a4,&DAT_0000c4a4);
    if ((iVar4 != 0) && (iVar2 != iVar4)) {
      pfVar5 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
      local_84 = in_stack_00000020 - pfVar5[1];
      local_88 = in_stack_0000001c - *pfVar5;
      local_80 = in_stack_00000024 - pfVar5[2];
      local_70 = local_88;
      local_6c = local_84;
      local_68 = local_80;
      dVar8 = (double)_sqrt((double)(local_80 * local_80 + local_88 * local_88 + local_84 * local_84
                                    ));
      dVar8 = (double)(float)dVar8;
      if (dVar8 < dVar7) {
        iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
        if (iVar4 == 0x9493) {
          ref2::world::BFSoldier::triggerCameraShake(dVar8,param_2,piVar1,0);
          if (piVar1 == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
          }
          piVar1 = *(int **)(iVar4 + 0x60);
          if (piVar1 != (int *)0x0) {
            local_7c = local_88;
            local_74 = local_80;
            dVar9 = (double)(local_80 * local_80 + local_88 * local_88 + (float)(dVar14 * dVar14));
            local_78 = (float)dVar14;
            dVar8 = (double)_fabs((double)(float)(dVar9 - dVar10));
            if (dVar11 <= (double)(float)dVar8) {
              dVar8 = (double)_fabs(dVar9);
              if (dVar11 <= (double)(float)dVar8) {
                dVar8 = (double)_sqrt(dVar9);
                local_7c = local_7c * (float)(dVar10 / (double)(float)dVar8);
                local_74 = local_74 * (float)(dVar10 / (double)(float)dVar8);
              }
              else {
                local_7c = (float)dVar14;
                local_74 = (float)dVar14;
              }
            }
            local_7c = (float)((double)local_7c * dVar12);
            local_78 = (float)dVar13;
            local_74 = (float)((double)local_74 * dVar12);
            (**(code **)(*piVar1 + 0x38))(piVar1);
            (**(code **)(*piVar1 + 0x40))(piVar1,&local_7c);
          }
        }
      }
    }
  }
  FUN_007a4508();
  return;
}


