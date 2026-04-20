/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::draw
 * Entry: 002193d8
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::draw(dice::ref2::fx::IFont*, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ToolBenchmark::draw(IFont *param_1,IRenderView *param_2)

{
  undefined4 uVar1;
  char cVar3;
  int iVar2;
  float *pfVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_160;
  int local_15c;
  undefined1 auStack_158 [4];
  int local_154;
  int local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  float local_d0;
  float local_cc;
  float local_c8;
  char acStack_c0 [128];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if ((param_1[8] != (IFont)0x0) && (rend::renderer != (int *)0x0)) {
    (**(code **)(*rend::renderer + 0x40))
              (rend::renderer,&local_160,&local_15c,auStack_158,&local_154);
    if (*(undefined4 **)(param_1 + 0x24) == (undefined4 *)0x0) {
      std::string::string(asStack_100,"Tool Benchmark");
      iStack_34 = local_154 + local_15c + -0x20;
      uStack_3c = (undefined4)((ulonglong)local_160 + 0x32);
      (**(code **)(*(int *)param_2 + 0x10))
                ((double)(float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0),
                 (double)(float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0),param_2,
                 0x7e93fc,(ulonglong)local_160 + 0x32,asStack_100);
      std::string::~string(asStack_100);
    }
    else {
      dVar7 = (double)(**(code **)**(undefined4 **)(param_1 + 0x24))();
      dVar8 = (double)(**(code **)(**(int **)(param_1 + 0x24) + 4))();
      dVar7 = (double)((*(float *)(param_1 + 0x14) / (float)(dVar8 - dVar7)) * 100.0);
      _sprintf(acStack_c0,"Tool Benchmark %.2f%% FPS A=%.2f B=%.2f W=%.2f",(ulonglong)dVar7 >> 0x20,
               (ulonglong)dVar7 & 0xffffffff,(ulonglong)(double)*(float *)(param_1 + 0x3c) >> 0x20,
               (ulonglong)(double)*(float *)(param_1 + 0x3c) & 0xffffffff,
               (ulonglong)(double)*(float *)(param_1 + 0x34) >> 0x20,
               (ulonglong)(double)*(float *)(param_1 + 0x34) & 0xffffffff);
      std::string::string(asStack_f4,acStack_c0);
      iStack_34 = local_154 + local_15c + -0x20;
      uStack_3c = (undefined4)((ulonglong)local_160 + 0x32);
      (**(code **)(*(int *)param_2 + 0x10))
                ((double)(float)((double)CONCAT44(local_40,uStack_3c) - 4503599627370496.0),
                 (double)(float)((double)CONCAT44(local_38,iStack_34) - 4503599627370496.0),param_2,
                 0x7e93fc,(ulonglong)local_160 + 0x32,asStack_f4);
      std::string::~string(asStack_f4);
      if (param_1[0xb] != (IFont)0x0) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          std::string::string(asStack_e8,"");
          std::string::string(asStack_dc,"");
          (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_e8,0,0,asStack_dc);
          std::string::~string(asStack_dc);
          std::string::~string(asStack_e8);
          uVar1 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,2000);
          *(undefined4 *)(param_1 + 0x2c) = uVar1;
          (**(code **)(*rend::renderer + 0x18))();
          if (*(int *)(param_1 + 0x2c) == 0) {
            return;
          }
          local_150 = 0;
          cVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))
                            (*(int **)(param_1 + 0x2c),&local_150,0,0);
          if (cVar3 == '\0') {
            return;
          }
          dVar7 = (double)(**(code **)**(undefined4 **)(param_1 + 0x24))();
          dVar8 = (double)(**(code **)(**(int **)(param_1 + 0x24) + 4))();
          dVar9 = (double)(float)((double)(float)(dVar8 - dVar7) / 1000.0);
          (**(code **)(**(int **)(param_1 + 0x24) + 0x34))
                    ((double)(float)(dVar8 - dVar7),*(int **)(param_1 + 0x24),
                     *(undefined4 *)(param_1 + 0x28),1);
          local_14c = 0.0;
          iVar6 = 0;
          iVar5 = 0;
          local_148 = 0.0;
          local_144 = 0.0;
          do {
            (**(code **)(**(int **)(param_1 + 0x24) + 8))(dVar7,&local_d0);
            dVar7 = (double)(float)(dVar7 + dVar9);
            pfVar4 = (float *)(local_150 + iVar6);
            *pfVar4 = local_14c;
            pfVar4[1] = local_148;
            local_140 = local_d0;
            pfVar4[2] = local_144;
            local_13c = local_cc;
            local_138 = local_c8;
            pfVar4[3] = 3.57331e-43;
            local_120 = local_d0;
            local_11c = local_cc;
            iVar2 = local_150 + iVar6 + 0x10;
            *(float *)(iVar6 + 0x10 + local_150) = local_d0;
            iVar6 = iVar6 + 0x20;
            local_118 = local_c8;
            *(float *)(iVar2 + 4) = local_cc;
            *(float *)(iVar2 + 8) = local_c8;
            *(undefined4 *)(iVar2 + 0xc) = 0xff;
            local_128 = local_144;
            local_130 = local_14c;
            local_12c = local_148;
            local_124 = 0xff;
            local_110 = local_d0;
            local_10c = local_cc;
            local_108 = local_c8;
            local_104 = 0xff;
            local_14c = local_d0;
            local_148 = local_cc;
            local_144 = local_c8;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x38))
                      (dVar7,*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
            iVar5 = iVar5 + 1;
          } while (iVar5 < 1000);
        }
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))(*(int **)(param_1 + 0x2c),1);
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0x2c),0);
        (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
      }
    }
  }
  return;
}


