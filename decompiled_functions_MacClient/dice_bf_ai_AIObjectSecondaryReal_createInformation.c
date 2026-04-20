/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::createInformation
 * Entry: 0065fcb4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::createInformation(double, int) */

uint dice::bf::ai::AIObjectSecondaryReal::createInformation(double param_1,int param_2)

{
  int iVar1;
  int iVar2;
  InformationKnown *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar8;
  int *piVar6;
  undefined8 uVar3;
  InformationPlugIn *pIVar7;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 in_r6;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar12 = (longlong)param_2;
  iVar1 = param_2 + (int)in_r6 * 4;
  uVar10 = *(uint *)(iVar1 + 0x2c);
  puVar4 = (undefined4 *)(uVar10 & 0xffff);
  if (((uVar10 & 0xffff) == 0) ||
     (piVar6 = (int *)(*informationManager + ((int)puVar4 + -1) * 8),
     uVar10 >> 0x10 != (uint)*(ushort *)(piVar6 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar6;
  }
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 8) == (int)in_r6) {
      if (InformationReal::s_pool == 0x3c) {
        if (DAT_00a95c14 == (undefined4 *)0x0) {
          if (DAT_00a95c0c == DAT_00a95c08) {
            this = (InformationKnown *)0x0;
          }
          else {
            DAT_00a95c0c = DAT_00a95c0c + 1;
            puVar4 = operator_new(DAT_00a95c04 * 0x40 + 4);
            DAT_00a95c14 = puVar4 + 0x11;
            *puVar4 = DAT_00a95c10;
            iVar2 = 0x80;
            DAT_00a95c10 = puVar4;
            DAT_00a95c18 = DAT_00a95c14;
            for (uVar10 = 2; uVar10 < DAT_00a95c04; uVar10 = uVar10 + 1) {
              puVar5 = (undefined4 *)((int)puVar4 + iVar2 + 4);
              *DAT_00a95c18 = puVar5;
              iVar2 = iVar2 + 0x40;
              DAT_00a95c18 = puVar5;
            }
            this = (InformationKnown *)(puVar4 + 2);
            *DAT_00a95c18 = 0;
          }
        }
        else {
          this = (InformationKnown *)(DAT_00a95c14 + 1);
          DAT_00a95c14 = (undefined4 *)*DAT_00a95c14;
        }
      }
      else {
        this = operator_new(0x3c);
      }
      if (this == (InformationKnown *)0x0) {
        std::string::string(asStack_190,"");
        std::string::string(asStack_184,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_190,0,asStack_184);
        std::operator<<(aoStack_140,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_160);
        std::string::~string(asStack_184);
        std::string::~string(asStack_190);
      }
      else {
        iVar2 = *(int *)(param_2 + 0x38);
        InformationReal::InformationReal
                  ((InformationReal *)this,(AIObject *)param_2,*(uint *)(iVar2 + 8),
                   *(float *)(iVar2 + 0x14),(float)param_1,*(float *)(iVar2 + 0x10));
      }
      uVar13 = 1;
    }
    else {
      if (InformationKnown::s_pool == 0x98) {
        if (DAT_00a95bcc == (undefined4 *)0x0) {
          if (DAT_00a95bc4 == DAT_00a95bc0) {
            this = (InformationKnown *)0x0;
          }
          else {
            DAT_00a95bc4 = DAT_00a95bc4 + 1;
            puVar5 = operator_new(DAT_00a95bbc * 0x9c + 4);
            DAT_00a95bcc = puVar5 + 0x28;
            *puVar5 = DAT_00a95bc8;
            iVar2 = 0x138;
            DAT_00a95bc8 = puVar5;
            puVar4 = DAT_00a95bcc;
            for (uVar10 = 2; uVar10 < DAT_00a95bbc; uVar10 = uVar10 + 1) {
              puVar9 = (undefined4 *)((int)puVar5 + iVar2 + 4);
              *puVar4 = puVar9;
              iVar2 = iVar2 + 0x9c;
              puVar4 = puVar9;
            }
            this = (InformationKnown *)(puVar5 + 2);
            DAT_00a95bd0 = puVar4;
            *puVar4 = 0;
          }
        }
        else {
          this = (InformationKnown *)(DAT_00a95bcc + 1);
          DAT_00a95bcc = (undefined4 *)*DAT_00a95bcc;
        }
      }
      else {
        this = operator_new(0x98);
      }
      if (this == (InformationKnown *)0x0) {
        std::string::string(asStack_178,"");
        std::string::string(asStack_16c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_178,0,asStack_16c);
        std::operator<<(aoStack_a8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_16c);
        std::string::~string(asStack_178);
      }
      else {
        iVar2 = *(int *)(param_2 + 0x38);
        InformationKnown::InformationKnown
                  (this,(AIObject *)param_2,*(uint *)(iVar2 + 8),(float)param_1,
                   *(float *)(iVar2 + 0xc),*(float *)(iVar2 + 0x14),*(float *)(iVar2 + 0x10),
                   (int)puVar4);
      }
      uVar13 = 0;
    }
    iVar2 = *informationManager;
    uVar10 = *(uint *)(iVar2 + 0x7fff8);
    if ((int)uVar10 < 1) {
      uVar10 = 0;
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + (uVar10 - 1) * 8);
      *puVar4 = this;
      uVar10 = uVar10 | (uint)*(ushort *)(puVar4 + 1) << 0x10;
      if (*(int *)(iVar2 + 0x7fffc) == *(int *)(iVar2 + 0x7fff8)) {
        *(undefined4 *)(iVar2 + 0x7fffc) = 0;
        *(undefined4 *)(iVar2 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar2 + 0x7fff8) = (uint)*(ushort *)((int)puVar4 + 6);
      }
    }
    *(uint *)(iVar1 + 0x2c) = uVar10;
    (**(code **)(**(int **)(param_2 + 0x44) + 0x58))(*(int **)(param_2 + 0x44),in_r6);
    if (lVar12 != -0x14) {
      lVar11 = 0;
      do {
        cVar8 = AIObject::isLinked(lVar11);
        if (cVar8 == '\0') {
          piVar6 = *(int **)((int)lVar12 + 0x14);
          if (piVar6 == (int *)0x0) {
            pIVar7 = (InformationPlugIn *)0x0;
          }
          else {
            pIVar7 = (InformationPlugIn *)
                     (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(iVar1 + 0x2c),uVar13);
          }
        }
        else {
          piVar6 = (int *)(**(code **)(**(int **)(param_2 + 0x44) + 0x98))
                                    (*(int **)(param_2 + 0x44),lVar11);
          if (piVar6 == (int *)0x0) {
            pIVar7 = (InformationPlugIn *)0x0;
          }
          else {
            uVar3 = (**(code **)(**(int **)(param_2 + 0x44) + 0x58))
                              (*(int **)(param_2 + 0x44),in_r6);
            pIVar7 = (InformationPlugIn *)(**(code **)(*piVar6 + 0xc))(piVar6,uVar3,uVar13);
          }
        }
        if (pIVar7 != (InformationPlugIn *)0x0) {
          Information::addPlugIn((Information *)this,pIVar7);
        }
        lVar11 = lVar11 + 1;
        lVar12 = lVar12 + 4;
      } while ((int)lVar11 < 6);
    }
    (**(code **)(*(int *)this + 0xc))((double)(float)param_1,this);
    uVar10 = *(uint *)(iVar1 + 0x2c);
  }
  return uVar10;
}


