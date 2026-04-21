/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::createInformationPlugIn
 * Entry: 00658710
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::createInformationPlugIn(unsigned int, __bool8) */

undefined4 * __thiscall
dice::bf::ai::AIObjectControlInfo::createInformationPlugIn
          (undefined8 param_1,ulonglong param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (((param_2 & 0xffff) == 0) ||
     (puVar2 = (undefined4 *)
               (*informationManager + (int)(((param_2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (param_2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar2;
  }
  if (param_3 == '\0') {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (IPIControlInfo::s_pool == 8) {
      if (DAT_00a95d4c == (undefined4 *)0x0) {
        if (DAT_00a95d44 == DAT_00a95d40) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          DAT_00a95d44 = DAT_00a95d44 + 1;
          puVar2 = operator_new(DAT_00a95d3c * 0xc + 4);
          DAT_00a95d4c = puVar2 + 4;
          *puVar2 = DAT_00a95d48;
          iVar1 = 0x18;
          DAT_00a95d50 = DAT_00a95d4c;
          DAT_00a95d48 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95d3c; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95d50 = puVar3;
            iVar1 = iVar1 + 0xc;
            DAT_00a95d50 = puVar3;
          }
          puVar2 = puVar2 + 2;
          *DAT_00a95d50 = 0;
        }
      }
      else {
        puVar2 = DAT_00a95d4c + 1;
        DAT_00a95d4c = (undefined4 *)*DAT_00a95d4c;
      }
    }
    else {
      puVar2 = operator_new(8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    else {
      *puVar2 = &PTR__IPIControlInfo_00972400;
      puVar2[1] = uVar5;
    }
  }
  return puVar2;
}


