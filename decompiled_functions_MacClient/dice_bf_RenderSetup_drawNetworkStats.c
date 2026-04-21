/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawNetworkStats
 * Entry: 005c7df8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawNetworkStats() */

void dice::bf::RenderSetup::drawNetworkStats(void)

{
  int *piVar1;
  RenderSetup *this;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char cVar9;
  undefined8 uVar2;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  ulonglong uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  float local_cc [2];
  float local_c4;
  float local_c0;
  uint local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_98;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  
  this = (RenderSetup *)FUN_007a44c4();
  local_90 = 0x43300000;
  uVar10 = ZEXT48(&ref2::io::NetworkableStats::m_sentGraph);
  local_88 = 0x43300000;
  if (game != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
      piVar11 = (int *)uVar10;
      if ((piVar4 != (int *)0x0) && (*(char *)(setup + 0x226) != '\0')) {
        iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
        iVar7 = *(int *)(iVar5 + 8);
        dVar15 = 4503601774854144.0;
        dVar19 = 1000.0;
        iVar12 = 0;
        uVar13 = 0;
        iVar14 = 0xcc;
        while( true ) {
          piVar11 = (int *)uVar10;
          if (iVar7 == iVar5 + 4) break;
          piVar1 = *(int **)(iVar7 + 8);
          cVar9 = (**(code **)(*piVar1 + 0x54))(piVar1);
          piVar11 = (int *)uVar10;
          if (cVar9 == '\0') break;
          dVar16 = 0.0;
          dVar17 = dVar16;
          dVar18 = dVar16;
          uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
          cVar9 = (**(code **)(*piVar4 + 0x5c))(piVar4,uVar2,local_cc);
          if (cVar9 != '\0') {
            uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
            ref2::formatString((char *)asStack_120,
                               "C:%d P:%03d ms S:(%2.1f p/s|%2.1f kB/s|%2.1) R:(%2.1f p/s|%2.1f kB/s|%2.1f)"
                               ,uVar2,(ulonglong)local_b4,(ulonglong)(double)local_c4 >> 0x20,
                               (ulonglong)(double)local_c4 & 0xffffffff,
                               (ulonglong)(double)(float)((double)local_cc[0] / dVar19) >> 0x20,
                               (ulonglong)(double)(float)((double)local_cc[0] / dVar19) & 0xffffffff
                              );
            drawText(this,iVar14,iVar12 * 0xc + 200,asStack_120);
            std::string::~string(asStack_120);
            iVar12 = iVar12 + 1;
            uVar13 = uVar13 + 1;
            dVar16 = (double)(float)(dVar16 + (double)local_c4);
            dVar17 = (double)(float)(dVar17 + (double)local_c0);
            dVar18 = (double)(float)(dVar18 + (double)(float)((double)local_cc[0] / dVar19));
            if (0x10 < iVar12) {
              iVar12 = 0;
              iVar14 = iVar14 + 200;
            }
          }
          (**(code **)(*ref2::world::playerManager + 0x58))();
          puVar6 = (uint *)(**(code **)(*ref2::io::networkManager + 0x60))();
          ref2::formatString((char *)asStack_114,"NumANetw. %d",(ulonglong)*puVar6);
          drawText(this,4,iVar12 * 0xc + 200,asStack_114);
          std::string::~string(asStack_114);
          if (0 < (int)uVar13) {
            uStack_8c = uVar13 ^ 0x80000000;
            dVar16 = (double)(float)(dVar16 / (double)(float)((double)(CONCAT44(local_88,uVar13) ^
                                                                      0x80000000) - dVar15));
            dVar18 = (double)(float)(dVar18 / (double)(float)((double)(CONCAT44(local_90,uVar13) ^
                                                                      0x80000000) - dVar15));
            dVar17 = (double)(float)(dVar17 / (double)(float)((double)(CONCAT44(local_88,uVar13) ^
                                                                      0x80000000) - dVar15));
            uStack_84 = uStack_8c;
            ref2::formatString((char *)asStack_108,
                               "Server Totals Send:(%2.1f p/s|%2.1f kB/s) Recv:(%2.1f p/s|%2.1f kB/s)"
                               ,(ulonglong)dVar16 >> 0x20,(ulonglong)dVar16 & 0xffffffff,
                               (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,
                               (ulonglong)dVar17 >> 0x20,(ulonglong)dVar17 & 0xffffffff);
            drawText(this,4,(iVar12 + 1) * 0xc + 200,asStack_108);
            std::string::~string(asStack_108);
          }
          iVar7 = *(int *)(iVar7 + 4);
        }
      }
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x80))(piVar4,&local_b0);
        if (*(char *)(setup + 0x226) != '\0') {
          uStack_8c = (**(code **)(*piVar3 + 0x1c))(piVar3);
          dVar15 = (double)((float)((double)CONCAT44(local_90,uStack_8c) - 4503599627370496.0) /
                           1000.0);
          ref2::formatString((char *)asStack_fc,"Time: %.2f Sent: %.1f kB/s Rcvd: %.1f kB/s",
                             (ulonglong)dVar15 >> 0x20,(ulonglong)dVar15 & 0xffffffff,
                             (ulonglong)(double)(local_b0 / 1000.0) >> 0x20,
                             (ulonglong)(double)(local_b0 / 1000.0) & 0xffffffff,
                             (ulonglong)(double)(local_ac / 1000.0) >> 0x20,
                             (ulonglong)(double)(local_ac / 1000.0) & 0xffffffff);
          drawText(this,4,0x186,asStack_fc);
          std::string::~string(asStack_fc);
          ref2::formatString((char *)asStack_f0,"Sent: %.1f p/s Rcvd: %.1f p/s Ping %4d ms",
                             (ulonglong)(double)local_a8 >> 0x20,
                             (ulonglong)(double)local_a8 & 0xffffffff,
                             (ulonglong)(double)local_a4 >> 0x20,
                             (ulonglong)(double)local_a4 & 0xffffffff,(ulonglong)local_98);
          drawText(this,4,400,asStack_f0);
          std::string::~string(asStack_f0);
          iVar7 = (**(code **)(*ref2::world::playerManager + 0x20))();
          if ((iVar7 != 0) &&
             (piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(),
             *(char *)((int)piVar3 + 0x89) != '\0')) {
            iVar7 = (**(code **)(*piVar3 + 0x3c))();
            iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
            if (iVar7 == 0x9493) {
              iVar7 = (**(code **)(*piVar3 + 0x3c))(piVar3);
              if (*(int *)(iVar7 + 0x588) != 0) {
                iVar7 = (**(code **)(*piVar3 + 0x3c))(piVar3);
                pbVar8 = (byte *)(**(code **)(**(int **)(*(int *)(iVar7 + 0x588) + 0x4c) + 0x14))();
                if (((ulonglong)*pbVar8 << 0x20) >> 0x27 == 0) {
                  pbVar8 = pbVar8 + 1;
                }
                else {
                  pbVar8 = *(byte **)(pbVar8 + 8);
                }
                ref2::formatString((char *)asStack_e4,"ContactObject: %s",pbVar8);
                drawText(this,4,0x19a,asStack_e4);
                std::string::~string(asStack_e4);
              }
              if (*(char *)((int)ref2::io::networkManager + 0x51) != '\0') {
                ref2::formatString((char *)asStack_d8,"** SpecialPredictActive **");
                drawText(this,4,0x1a4,asStack_d8);
                std::string::~string(asStack_d8);
              }
            }
          }
        }
        if (*(char *)(setup + 0x223) != '\0') {
          if (*piVar11 == 0) {
            ref2::io::NetworkableStats::initGraphs();
          }
          (*(code *)**(undefined4 **)*piVar11)((double)(local_b0 / 1000.0));
          (**(code **)*ref2::io::NetworkableStats::m_rcvdGraph)((double)(local_ac / 1000.0));
          (**(code **)*ref2::io::NetworkableStats::m_sentPacketsGraph)((double)local_a8);
          (**(code **)*ref2::io::NetworkableStats::m_rcvdPacketsGraph)((double)local_a4);
          ref2::io::NetworkableStats::drawGraphs();
        }
      }
    }
  }
  FUN_007a4510();
  return;
}


