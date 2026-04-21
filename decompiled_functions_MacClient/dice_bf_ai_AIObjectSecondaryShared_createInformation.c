/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::createInformation
 * Entry: 006605e8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::createInformation(double, int) */

uint dice::bf::ai::AIObjectSecondaryShared::createInformation(double param_1,int param_2)

{
  int iVar1;
  InformationReal *this;
  undefined4 *puVar3;
  char cVar6;
  int *piVar4;
  undefined8 uVar2;
  InformationPlugIn *pIVar5;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 in_r6;
  longlong lVar9;
  longlong lVar10;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar9 = (longlong)param_2;
  uVar8 = *(uint *)(param_2 + 0x2c);
  if (((uVar8 & 0xffff) == 0) ||
     (piVar4 = (int *)(*informationManager + ((uVar8 & 0xffff) - 1) * 8),
     uVar8 >> 0x10 != (uint)*(ushort *)(piVar4 + 1))) {
    iVar1 = 0;
  }
  else {
    iVar1 = *piVar4;
  }
  if (iVar1 == 0) {
    if (InformationReal::s_pool == 0x3c) {
      if (DAT_00a95c14 == (undefined4 *)0x0) {
        if (DAT_00a95c0c == DAT_00a95c08) {
          this = (InformationReal *)0x0;
        }
        else {
          DAT_00a95c0c = DAT_00a95c0c + 1;
          puVar3 = operator_new(DAT_00a95c04 * 0x40 + 4);
          DAT_00a95c14 = puVar3 + 0x11;
          *puVar3 = DAT_00a95c10;
          iVar1 = 0x80;
          DAT_00a95c18 = DAT_00a95c14;
          DAT_00a95c10 = puVar3;
          for (uVar8 = 2; uVar8 < DAT_00a95c04; uVar8 = uVar8 + 1) {
            puVar7 = (undefined4 *)((int)puVar3 + iVar1 + 4);
            *DAT_00a95c18 = puVar7;
            iVar1 = iVar1 + 0x40;
            DAT_00a95c18 = puVar7;
          }
          this = (InformationReal *)(puVar3 + 2);
          *DAT_00a95c18 = 0;
        }
      }
      else {
        this = (InformationReal *)(DAT_00a95c14 + 1);
        DAT_00a95c14 = (undefined4 *)*DAT_00a95c14;
      }
    }
    else {
      this = operator_new(0x3c);
    }
    if (this == (InformationReal *)0x0) {
      std::string::string(asStack_e0,"");
      std::string::string(asStack_d4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
      std::operator<<(aoStack_a8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_d4);
      std::string::~string(asStack_e0);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x30);
      InformationReal::InformationReal
                (this,(AIObject *)param_2,*(uint *)(iVar1 + 8),*(float *)(iVar1 + 0x14),
                 (float)param_1,*(float *)(iVar1 + 0x10));
    }
    (**(code **)(**(int **)(param_2 + 0x3c) + 0x58))(*(int **)(param_2 + 0x3c),in_r6);
    iVar1 = *informationManager;
    uVar8 = *(uint *)(iVar1 + 0x7fff8);
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + (uVar8 - 1) * 8);
      *puVar3 = this;
      uVar8 = uVar8 | (uint)*(ushort *)(puVar3 + 1) << 0x10;
      if (*(int *)(iVar1 + 0x7fffc) == *(int *)(iVar1 + 0x7fff8)) {
        *(undefined4 *)(iVar1 + 0x7fffc) = 0;
        *(undefined4 *)(iVar1 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar1 + 0x7fff8) = (uint)*(ushort *)((int)puVar3 + 6);
      }
    }
    *(uint *)(param_2 + 0x2c) = uVar8;
    if (lVar9 != -0x14) {
      lVar10 = 0;
      do {
        cVar6 = AIObject::isLinked(lVar10);
        if (cVar6 == '\0') {
          piVar4 = *(int **)((int)lVar9 + 0x14);
          if (piVar4 == (int *)0x0) {
            pIVar5 = (InformationPlugIn *)0x0;
          }
          else {
            pIVar5 = (InformationPlugIn *)
                     (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(param_2 + 0x2c),1);
          }
        }
        else {
          piVar4 = (int *)(**(code **)(**(int **)(param_2 + 0x3c) + 0x98))
                                    (*(int **)(param_2 + 0x3c),lVar10);
          if (piVar4 == (int *)0x0) {
            pIVar5 = (InformationPlugIn *)0x0;
          }
          else {
            uVar2 = (**(code **)(**(int **)(param_2 + 0x3c) + 0x58))
                              (*(int **)(param_2 + 0x3c),in_r6);
            pIVar5 = (InformationPlugIn *)(**(code **)(*piVar4 + 0xc))(piVar4,uVar2,1);
          }
        }
        if (pIVar5 != (InformationPlugIn *)0x0) {
          Information::addPlugIn((Information *)this,pIVar5);
        }
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 4;
      } while ((int)lVar10 < 6);
    }
    uVar8 = *(uint *)(param_2 + 0x2c);
  }
  return uVar8;
}


