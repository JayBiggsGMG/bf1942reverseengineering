/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::createInformation
 * Entry: 0065e750
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::createInformation(double, int) */

uint dice::bf::ai::AIObjectReal::createInformation(double param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  InformationKnown *this;
  undefined1 uVar8;
  undefined4 *puVar6;
  longlong lVar4;
  char cVar9;
  longlong lVar5;
  undefined4 *puVar7;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 in_r6;
  undefined8 uVar12;
  longlong lVar13;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar5 = (longlong)param_2;
  iVar1 = param_2 + (int)in_r6 * 4;
  uVar11 = *(uint *)(iVar1 + 0x2c);
  puVar7 = (undefined4 *)(uVar11 & 0xffff);
  if (((uVar11 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((int)puVar7 + -1) * 8),
     uVar11 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 8) == (int)in_r6) {
      if (InformationReal::s_pool == 0x3c) {
        if (DAT_00a95c14 == (undefined4 *)0x0) {
          if (DAT_00a95c0c == DAT_00a95c08) {
            this = (InformationKnown *)0x0;
          }
          else {
            DAT_00a95c0c = DAT_00a95c0c + 1;
            puVar7 = operator_new(DAT_00a95c04 * 0x40 + 4);
            DAT_00a95c14 = puVar7 + 0x11;
            *puVar7 = DAT_00a95c10;
            iVar3 = 0x80;
            DAT_00a95c10 = puVar7;
            DAT_00a95c18 = DAT_00a95c14;
            for (uVar11 = 2; uVar11 < DAT_00a95c04; uVar11 = uVar11 + 1) {
              puVar6 = (undefined4 *)((int)puVar7 + iVar3 + 4);
              *DAT_00a95c18 = puVar6;
              iVar3 = iVar3 + 0x40;
              DAT_00a95c18 = puVar6;
            }
            this = (InformationKnown *)(puVar7 + 2);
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
        iVar3 = *(int *)(param_2 + 0x38);
        InformationReal::InformationReal
                  ((InformationReal *)this,(AIObject *)param_2,*(uint *)(iVar3 + 8),
                   *(float *)(iVar3 + 0x14),(float)param_1,*(float *)(iVar3 + 0x10));
      }
      uVar12 = 1;
      uVar8 = (**(code **)(*(int *)param_2 + 0x6c))(lVar5);
      *(undefined1 *)(param_2 + 0xc) = uVar8;
    }
    else {
      if (InformationKnown::s_pool == 0x98) {
        if (DAT_00a95bcc == (undefined4 *)0x0) {
          if (DAT_00a95bc4 == DAT_00a95bc0) {
            this = (InformationKnown *)0x0;
          }
          else {
            DAT_00a95bc4 = DAT_00a95bc4 + 1;
            puVar6 = operator_new(DAT_00a95bbc * 0x9c + 4);
            DAT_00a95bcc = puVar6 + 0x28;
            *puVar6 = DAT_00a95bc8;
            iVar3 = 0x138;
            DAT_00a95bc8 = puVar6;
            puVar7 = DAT_00a95bcc;
            for (uVar11 = 2; uVar11 < DAT_00a95bbc; uVar11 = uVar11 + 1) {
              puVar10 = (undefined4 *)((int)puVar6 + iVar3 + 4);
              *puVar7 = puVar10;
              iVar3 = iVar3 + 0x9c;
              puVar7 = puVar10;
            }
            this = (InformationKnown *)(puVar6 + 2);
            DAT_00a95bd0 = puVar7;
            *puVar7 = 0;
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
        iVar3 = *(int *)(param_2 + 0x38);
        InformationKnown::InformationKnown
                  (this,(AIObject *)param_2,*(uint *)(iVar3 + 8),(float)param_1,
                   *(float *)(iVar3 + 0xc),*(float *)(iVar3 + 0x14),*(float *)(iVar3 + 0x10),
                   (int)puVar7);
      }
      uVar12 = 0;
    }
    uVar11 = *(uint *)(iVar1 + 0x2c);
    if (uVar11 == 0xffffffff) {
      iVar3 = *informationManager;
      uVar11 = *(uint *)(iVar3 + 0x7fff8);
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      else {
        puVar7 = (undefined4 *)(iVar3 + (uVar11 - 1) * 8);
        *puVar7 = this;
        uVar11 = uVar11 | (uint)*(ushort *)(puVar7 + 1) << 0x10;
        if (*(int *)(iVar3 + 0x7fffc) == *(int *)(iVar3 + 0x7fff8)) {
          *(undefined4 *)(iVar3 + 0x7fffc) = 0;
          *(undefined4 *)(iVar3 + 0x7fff8) = 0;
        }
        else {
          *(uint *)(iVar3 + 0x7fff8) = (uint)*(ushort *)((int)puVar7 + 6);
        }
      }
      *(uint *)(iVar1 + 0x2c) = uVar11;
    }
    else if (((uVar11 & 0xffff) != 0) &&
            (puVar7 = (undefined4 *)(*informationManager + ((uVar11 & 0xffff) - 1) * 8),
            uVar11 >> 0x10 == (uint)*(ushort *)(puVar7 + 1))) {
      *puVar7 = this;
    }
    if (lVar5 != -0x14) {
      iVar3 = 0;
      lVar13 = lVar5;
      do {
        piVar2 = *(int **)((int)lVar13 + 0x14);
        if ((piVar2 != (int *)0x0) &&
           (lVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(iVar1 + 0x2c),uVar12),
           lVar4 != 0)) {
          Information::addPlugIn((Information *)this,(InformationPlugIn *)lVar4);
        }
        iVar3 = iVar3 + 1;
        lVar13 = lVar13 + 4;
      } while (iVar3 < 6);
    }
    cVar9 = (**(code **)(*(int *)param_2 + 0x6c))(lVar5);
    if (cVar9 != '\0') {
      lVar5 = (**(code **)(*(int *)param_2 + 0xc0))(lVar5);
      puVar7 = (undefined4 *)
               (**(code **)(*IAIEnvironment::instance + 0xdc))
                         (IAIEnvironment::instance,in_r6,(ulonglong)(lVar5 << 0x20) >> 0x23 & 1);
      (**(code **)*puVar7)(puVar7,*(undefined4 *)(iVar1 + 0x2c));
    }
    (**(code **)(*(int *)this + 0xc))((double)(float)param_1,this);
    uVar11 = *(uint *)(iVar1 + 0x2c);
  }
  return uVar11;
}


