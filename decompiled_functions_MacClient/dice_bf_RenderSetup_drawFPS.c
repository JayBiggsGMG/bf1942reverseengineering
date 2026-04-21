/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawFPS
 * Entry: 005c78f8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawFPS() */

void dice::bf::RenderSetup::drawFPS(void)

{
  int iVar1;
  RenderSetup *this;
  SimpleLineGraphD3D *this_00;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 local_b0;
  undefined8 local_a8;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  undefined4 local_58;
  uint uStack_54;
  
  this = (RenderSetup *)FUN_007a44c8();
  iVar3 = *(int *)(setup + 0x120);
  *(int *)(setup + 0x120) = iVar3 + 1;
  *(undefined4 *)(*(int *)(setup + 0x114) + iVar3 * 4) = *(undefined4 *)(setup + 0x10c);
  if (*(int *)(setup + 0x120) == *(int *)(setup + 0x124)) {
    *(undefined4 *)(setup + 0x120) = 0;
  }
  dVar6 = 0.0;
  dVar8 = 999.0;
  dVar9 = dVar6;
  iVar4 = iVar3;
  do {
    if (*(int *)(setup + 0x124) <= iVar3 - iVar4) {
LAB_005c79ec:
      uStack_54 = iVar3 - iVar4 ^ 0x80000000;
      local_58 = 0x43300000;
      dVar10 = (double)(1.0 / *(float *)(setup + 0x10c));
      dVar7 = (double)(float)(dVar6 / (double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                                     4503601774854144.0));
      dVar5 = (double)(((float)(dVar9 / dVar8) - 1.0) * 100.0);
      ref2::formatString((char *)asStack_a0,"FPS: %.1f",(ulonglong)dVar10 >> 0x20,
                         (ulonglong)dVar10 & 0xffffffff);
      drawText(this,4,4,asStack_a0);
      std::string::~string(asStack_a0);
      ref2::formatString((char *)asStack_94,"%.1f",(ulonglong)(double)(float)(1.0 / dVar7) >> 0x20,
                         (ulonglong)(double)(float)(1.0 / dVar7) & 0xffffffff);
      drawText(this,0x4a,4,asStack_94);
      std::string::~string(asStack_94);
      ref2::formatString((char *)asStack_88,"(%.1f, %.1f, %.1f%%)",
                         (ulonglong)(double)(float)(1.0 / dVar9) >> 0x20,
                         (ulonglong)(double)(float)(1.0 / dVar9) & 0xffffffff,
                         (ulonglong)(double)(float)(1.0 / dVar8) >> 0x20,
                         (ulonglong)(double)(float)(1.0 / dVar8) & 0xffffffff,
                         (ulonglong)dVar5 >> 0x20,(ulonglong)dVar5 & 0xffffffff);
      drawText(this,0x78,4,asStack_88);
      std::string::~string(asStack_88);
      dVar6 = (double)(*(float *)(setup + 0x10c) * 1000.0);
      ref2::formatString((char *)asStack_7c,"MSF: %.1f",(ulonglong)dVar6 >> 0x20,
                         (ulonglong)dVar6 & 0xffffffff);
      drawText(this,4,0x18,asStack_7c);
      std::string::~string(asStack_7c);
      ref2::formatString((char *)asStack_70,"%.1f",
                         (ulonglong)(double)(float)(dVar7 * 1000.0) >> 0x20,
                         (ulonglong)(double)(float)(dVar7 * 1000.0) & 0xffffffff);
      drawText(this,0x4a,0x18,asStack_70);
      std::string::~string(asStack_70);
      ref2::formatString((char *)asStack_64,"(%.1f, %.1f, %.1f%%)",
                         (ulonglong)(double)(float)(dVar9 * 1000.0) >> 0x20,
                         (ulonglong)(double)(float)(dVar9 * 1000.0) & 0xffffffff,
                         (ulonglong)(double)(float)(dVar8 * 1000.0) >> 0x20,
                         (ulonglong)(double)(float)(dVar8 * 1000.0) & 0xffffffff,
                         (ulonglong)dVar5 >> 0x20,(ulonglong)dVar5 & 0xffffffff);
      drawText(this,0x78,0x18,asStack_64);
      std::string::~string(asStack_64);
      if ((*(char *)(setup + 0x2c2) == '\0') && (this[0xd8] != (RenderSetup)0x0)) {
        if (*(int *)(this + 0xd4) == 0) {
          this_00 = operator_new(0x58);
          if (this_00 != (SimpleLineGraphD3D *)0x0) {
            ref2::rend::SimpleLineGraphD3D::SimpleLineGraphD3D(this_00,200);
          }
          *(SimpleLineGraphD3D **)(this + 0xd4) = this_00;
          local_b0 = 100;
          local_a8 = 0;
          puVar2 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
          local_a8._0_4_ = *puVar2;
          iVar3 = (**(code **)(*ref2::rend::renderer + 0x30))();
          local_a8 = CONCAT44(local_a8._0_4_,*(int *)(iVar3 + 4) + -100);
          (**(code **)(**(int **)(this + 0xd4) + 4))(*(int **)(this + 0xd4),&local_b0);
          (**(code **)(**(int **)(this + 0xd4) + 0xc))
                    (*(int **)(this + 0xd4),0xff0000ff,0xff0000ff,0xff0000ff);
          (**(code **)(**(int **)(this + 0xd4) + 0x18))(0,0x4082c00000000000);
          (**(code **)(**(int **)(this + 0xd4) + 0x1c))(*(int **)(this + 0xd4),1);
          (**(code **)(**(int **)(this + 0xd4) + 0x14))(0,(double)(*(float *)(setup + 0x108) * 2.0))
          ;
          (**(code **)(**(int **)(this + 0xd4) + 0x2c))(*(int **)(this + 0xd4),1);
          (**(code **)**(undefined4 **)(this + 0xd4))(0x3ff0000000000000);
        }
        if (*(undefined4 **)(this + 0xd4) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(this + 0xd4))(dVar10);
          (**(code **)(**(int **)(this + 0xd4) + 0x28))();
        }
      }
      FUN_007a4514();
      return;
    }
    iVar1 = *(int *)(setup + 0x124) + iVar4;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    dVar5 = (double)*(float *)(*(int *)(setup + 0x114) + iVar1 * 4);
    dVar6 = (double)(float)(dVar6 + dVar5);
    if (dVar5 < dVar8) {
      dVar8 = dVar5;
    }
    if (dVar9 < dVar5) {
      dVar9 = dVar5;
    }
    if (5.0 < dVar6) {
      iVar4 = iVar4 + -1;
      goto LAB_005c79ec;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}


