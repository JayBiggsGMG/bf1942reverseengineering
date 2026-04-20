/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::createInformation
 * Entry: 0066124c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::createInformation(double, int) */

uint dice::bf::ai::AIObjectShared::createInformation(double param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  InformationReal *this;
  longlong lVar3;
  char cVar6;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  uint uVar8;
  longlong lVar9;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar4 = (longlong)param_2;
  uVar8 = *(uint *)(param_2 + 0x2c);
  if (((uVar8 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + ((uVar8 & 0xffff) - 1) * 8),
     uVar8 >> 0x10 != (uint)*(ushort *)(piVar1 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  if (iVar2 == 0) {
    if (InformationReal::s_pool == 0x3c) {
      if (DAT_00a95c14 == (undefined4 *)0x0) {
        if (DAT_00a95c0c == DAT_00a95c08) {
          this = (InformationReal *)0x0;
        }
        else {
          DAT_00a95c0c = DAT_00a95c0c + 1;
          puVar5 = operator_new(DAT_00a95c04 * 0x40 + 4);
          DAT_00a95c14 = puVar5 + 0x11;
          *puVar5 = DAT_00a95c10;
          iVar2 = 0x80;
          DAT_00a95c18 = DAT_00a95c14;
          DAT_00a95c10 = puVar5;
          for (uVar8 = 2; uVar8 < DAT_00a95c04; uVar8 = uVar8 + 1) {
            puVar7 = (undefined4 *)((int)puVar5 + iVar2 + 4);
            *DAT_00a95c18 = puVar7;
            iVar2 = iVar2 + 0x40;
            DAT_00a95c18 = puVar7;
          }
          this = (InformationReal *)(puVar5 + 2);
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
      iVar2 = *(int *)(param_2 + 0x30);
      InformationReal::InformationReal
                (this,(AIObject *)param_2,*(uint *)(iVar2 + 8),*(float *)(iVar2 + 0x14),
                 (float)param_1,*(float *)(iVar2 + 0x10));
    }
    iVar2 = *informationManager;
    uVar8 = *(uint *)(iVar2 + 0x7fff8);
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      puVar5 = (undefined4 *)(iVar2 + (uVar8 - 1) * 8);
      *puVar5 = this;
      uVar8 = uVar8 | (uint)*(ushort *)(puVar5 + 1) << 0x10;
      if (*(int *)(iVar2 + 0x7fffc) == *(int *)(iVar2 + 0x7fff8)) {
        *(undefined4 *)(iVar2 + 0x7fffc) = 0;
        *(undefined4 *)(iVar2 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar2 + 0x7fff8) = (uint)*(ushort *)((int)puVar5 + 6);
      }
    }
    *(uint *)(param_2 + 0x2c) = uVar8;
    if (lVar4 != -0x14) {
      iVar2 = 0;
      lVar9 = lVar4;
      do {
        piVar1 = *(int **)((int)lVar9 + 0x14);
        if ((piVar1 != (int *)0x0) &&
           (lVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(param_2 + 0x2c),1),
           lVar3 != 0)) {
          Information::addPlugIn((Information *)this,(InformationPlugIn *)lVar3);
        }
        iVar2 = iVar2 + 1;
        lVar9 = lVar9 + 4;
      } while (iVar2 < 6);
    }
    cVar6 = (**(code **)(*(int *)param_2 + 0x6c))(lVar4);
    if (cVar6 != '\0') {
      lVar4 = (**(code **)(*(int *)param_2 + 0xc0))(lVar4);
      puVar5 = (undefined4 *)
               (**(code **)(*IAIEnvironment::instance + 0xdc))
                         (IAIEnvironment::instance,0,(ulonglong)(lVar4 << 0x20) >> 0x23 & 1);
      (**(code **)*puVar5)(puVar5,*(undefined4 *)(param_2 + 0x2c));
      *(undefined1 *)(param_2 + 0xc) = 1;
    }
    uVar8 = *(uint *)(param_2 + 0x2c);
  }
  return uVar8;
}


