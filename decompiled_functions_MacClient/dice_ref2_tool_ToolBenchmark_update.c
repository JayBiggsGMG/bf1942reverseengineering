/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::update
 * Entry: 00218edc
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::update(float) */

void dice::ref2::tool::ToolBenchmark::update(float param_1)

{
  float fVar1;
  int *in_r3;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 in_r5;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78 [2];
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  dVar4 = (double)param_1;
  if ((in_r3[0xc] != 0) && (*(char *)((int)in_r3 + 9) != '\0')) {
    piVar2 = (int *)in_r3[9];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((double)(float)in_r3[5],local_78,piVar2,in_r5,in_r3[10]);
      (**(code **)(*(int *)in_r3[9] + 0xc))
                ((double)(float)in_r3[5],&local_84,(int *)in_r3[9],local_78[0],in_r3[10]);
      if (*(char *)(in_r3 + 3) == '\0') {
        in_r3[5] = (int)((float)(dVar4 * (double)(float)in_r3[4]) * 100.0 + (float)in_r3[5]);
      }
      else {
        in_r3[5] = (int)((float)in_r3[5] + (float)in_r3[4]);
      }
      dVar5 = (double)(**(code **)(*(int *)in_r3[9] + 4))();
      if ((double)(float)in_r3[5] <= dVar5) {
        piVar2 = (int *)(**(code **)(*(int *)in_r3[0xc] + 0x3c))();
        puVar3 = (undefined8 *)(**(code **)(*piVar2 + 0x38))();
        local_60 = *puVar3;
        local_58 = puVar3[1];
        local_50 = puVar3[2];
        local_48 = puVar3[3];
        dVar6 = (double)(local_7c * local_7c + local_84 * local_84 + local_80 * local_80);
        local_40 = puVar3[4];
        local_38 = puVar3[5];
        local_30 = puVar3[6];
        local_28 = puVar3[7];
        dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
        if (1.1920929e-07 <= (float)dVar5) {
          dVar5 = (double)_fabs(dVar6);
          if (1.1920929e-07 <= (float)dVar5) {
            dVar5 = (double)_sqrt(dVar6);
            fVar1 = 1.0 / (float)dVar5;
            local_84 = local_84 * fVar1;
            local_80 = local_80 * fVar1;
            local_7c = local_7c * fVar1;
          }
          else {
            local_84 = 0.0;
            local_80 = 0.0;
            local_7c = 0.0;
          }
        }
        local_6c = 0.0;
        local_38 = CONCAT44(local_7c,local_38._4_4_);
        local_64 = 0.0;
        local_68 = 1.0;
        local_40 = CONCAT44(local_84,local_80);
        local_48 = local_48 & 0xffffffff;
        local_50 = 0x3f800000;
        local_60._4_4_ = local_84 * 0.0 - local_7c * 0.0;
        local_60._0_4_ = local_7c * 1.0 - local_80 * 0.0;
        fVar1 = local_80 * 0.0 - local_84 * 1.0;
        dVar6 = (double)(fVar1 * fVar1 +
                        local_60._0_4_ * local_60._0_4_ + local_60._4_4_ * local_60._4_4_);
        local_58._0_4_ = fVar1;
        dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
        if (1.1920929e-07 <= (float)dVar5) {
          dVar5 = (double)_fabs(dVar6);
          if (1.1920929e-07 <= (float)dVar5) {
            dVar5 = (double)_sqrt(dVar6);
            fVar1 = 1.0 / (float)dVar5;
            local_60._0_4_ = local_60._0_4_ * fVar1;
            local_60._4_4_ = local_60._4_4_ * fVar1;
            local_58._0_4_ = local_58._0_4_ * fVar1;
          }
          else {
            local_60._4_4_ = 0.0;
            local_60._0_4_ = 0.0;
            local_58._0_4_ = 0.0;
          }
        }
        local_50._4_4_ = local_38._0_4_ * local_60._0_4_ - local_40._0_4_ * local_58._0_4_;
        local_50._0_4_ = local_40._4_4_ * local_58._0_4_ - local_38._0_4_ * local_60._4_4_;
        fVar1 = local_40._0_4_ * local_60._4_4_ - local_40._4_4_ * local_60._0_4_;
        dVar6 = (double)(fVar1 * fVar1 +
                        local_50._0_4_ * local_50._0_4_ + local_50._4_4_ * local_50._4_4_);
        local_48._0_4_ = fVar1;
        dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
        if (1.1920929e-07 <= (float)dVar5) {
          dVar5 = (double)_fabs(dVar6);
          if (1.1920929e-07 <= (float)dVar5) {
            dVar5 = (double)_sqrt(dVar6);
            fVar1 = 1.0 / (float)dVar5;
            local_50._0_4_ = local_50._0_4_ * fVar1;
            local_50._4_4_ = local_50._4_4_ * fVar1;
            local_48._0_4_ = local_48._0_4_ * fVar1;
          }
          else {
            local_50._4_4_ = 0.0;
            local_50._0_4_ = 0.0;
            local_48._0_4_ = 0.0;
          }
        }
        local_28 = CONCAT44(local_70,local_28._4_4_);
        piVar2 = (int *)(**(code **)(*(int *)in_r3[0xc] + 0x3c))();
        (**(code **)(*piVar2 + 0x3c))(piVar2,&local_60);
        fVar1 = (float)(1.0 / dVar4);
        if (fVar1 < (float)in_r3[0xe]) {
          in_r3[0xe] = (int)fVar1;
        }
        if ((float)in_r3[0xd] < fVar1) {
          in_r3[0xd] = (int)fVar1;
        }
        if ((float)in_r3[0xf] == 0.0) {
          in_r3[0xf] = (int)fVar1;
        }
        else {
          in_r3[0xf] = (int)((fVar1 + (float)in_r3[0xf]) * 0.5);
        }
      }
      else if (*(char *)((int)in_r3 + 10) == '\0') {
        *(undefined1 *)((int)in_r3 + 9) = 0;
      }
      else {
        (**(code **)(*in_r3 + 0x3c))(in_r3,*(char *)((int)in_r3 + 10));
      }
    }
  }
  return;
}


