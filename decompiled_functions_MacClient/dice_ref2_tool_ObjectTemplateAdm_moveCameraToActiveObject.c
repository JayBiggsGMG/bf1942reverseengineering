/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject
 * Entry: 00216680
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject() */

void dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject(void)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  double dVar5;
  double dVar6;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))();
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*world::objectManager + 0x70))();
    puVar4 = (undefined8 *)(**(code **)(*piVar3 + 0x38))();
    local_a0 = *puVar4;
    local_98 = puVar4[1];
    local_90 = puVar4[2];
    local_88 = puVar4[3];
    local_80 = puVar4[4];
    local_78 = puVar4[5];
    local_70 = puVar4[6];
    local_68 = puVar4[7];
    puVar4 = (undefined8 *)(**(code **)(*piVar2 + 0x38))(piVar2);
    local_58 = puVar4[1];
    local_60 = *puVar4;
    local_50 = puVar4[2];
    local_a8 = 0.0;
    local_ac = 0.0;
    local_a4 = 1.0;
    local_48 = puVar4[3];
    local_cc = local_80._4_4_ * 1.0 + local_a0._4_4_ * 0.0 + local_90._4_4_ * 0.0 + 0.0;
    local_40 = puVar4[4];
    local_d0 = local_80._0_4_ * 1.0 + local_a0._0_4_ * 0.0 + local_90._0_4_ * 0.0 + 0.0;
    local_38 = puVar4[5];
    local_30 = puVar4[6];
    local_c8 = local_78._0_4_ * 1.0 + local_98._0_4_ * 0.0 + local_88._0_4_ * 0.0 + 0.0;
    local_28 = puVar4[7];
    dVar6 = (double)(local_c8 * local_c8 + local_d0 * local_d0 + local_cc * local_cc);
    local_70 = 0;
    local_68 = local_68 & 0xffffffff;
    dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar6);
      if (1.1920929e-07 <= (float)dVar5) {
        dVar5 = (double)_sqrt(dVar6);
        fVar1 = 1.0 / (float)dVar5;
        local_d0 = local_d0 * fVar1;
        local_cc = local_cc * fVar1;
        local_c8 = local_c8 * fVar1;
      }
      else {
        local_d0 = 0.0;
        local_cc = 0.0;
        local_c8 = 0.0;
      }
    }
    dVar5 = (double)(**(code **)(*piVar2 + 0x40))(piVar2);
    fVar1 = (float)(dVar5 * -3.0);
    local_b8 = local_30._0_4_ + local_d0 * fVar1;
    local_b4 = local_30._4_4_ + local_cc * fVar1;
    local_b0 = local_28._0_4_ + local_c8 * fVar1;
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x70))();
    (**(code **)(*piVar2 + 0x34))(piVar2,&local_b8);
  }
  return;
}


