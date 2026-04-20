/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTrigger::execute
 * Entry: 00642ca0
 * Naming: semantic
 */


/* dice::bf::ai::EntryTrigger::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTrigger::execute
          (undefined8 param_1_00,int param_1,int *param_2,undefined1 *param_3,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar8;
  undefined8 uVar7;
  int *piVar9;
  char cVar12;
  ostream *poVar10;
  uint uVar11;
  int *piVar13;
  undefined8 uVar14;
  string asStack_300 [12];
  string asStack_2f4 [12];
  string asStack_2e8 [12];
  string asStack_2dc [12];
  string asStack_2d0 [12];
  string asStack_2c4 [12];
  string asStack_2b8 [12];
  string asStack_2ac [12];
  Debug aDStack_2a0 [32];
  ostream aoStack_280 [120];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x3d;
  *(char **)(&codeCheckpointsStr + iVar2) = "EntryTrigger.cpp";
  if ((*(int *)(param_1 + 0x14) == 8) || (*(int *)(param_1 + 0x14) == 0x17)) {
    uVar6 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar3;
    }
    iVar2 = (int)uVar6;
    if (uVar6 == 0xffffffffffffffdc) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = *(int **)(iVar2 + 0x34);
    }
    if ((piVar13 != (int *)0x0) && (iVar8 = (**(code **)(*piVar13 + 0x14))(piVar13), iVar8 != -1)) {
      uVar7 = (**(code **)(*piVar13 + 0x14))(piVar13);
      piVar9 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,uVar7);
      piVar13 = IAISettings::instance;
      if (piVar9 == (int *)0x0) {
        *param_3 = 0;
        *param_5 = 1;
        return 1;
      }
      if ((*(uint *)(iVar2 + 4) & 0x10) == 0) {
        uVar6 = (**(code **)(*param_2 + 0x80))(param_2);
        piVar13 = IAISettings::instance;
        if (((uVar6 & 0xffff) == 0) ||
           (piVar4 = (int *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar4 + 1))) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar4;
        }
        if (iVar8 != 0) {
          if ((*(uint *)(iVar8 + 4) & 0x10) == 0) {
            uVar7 = (**(code **)(*param_2 + 0x84))(param_2);
            uVar14 = (**(code **)(*piVar13 + 0x40))(piVar13);
            (**(code **)(*piVar9 + 0x84))(uVar14,uVar7,0,piVar9);
          }
          else {
            cVar12 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))();
            piVar13 = IAISettings::instance;
            if ((cVar12 == '\0') && ((*(uint *)(iVar2 + 4) & 0x40) == 0)) {
              uVar7 = (**(code **)(*param_2 + 0x84))(param_2);
              uVar14 = (**(code **)(*piVar13 + 0x40))(piVar13);
              (**(code **)(*piVar9 + 0x84))(uVar14,uVar7,0x403e000000000000,piVar9);
            }
            else {
              uVar7 = (**(code **)(*param_2 + 0x84))(param_2);
              uVar14 = (**(code **)(*piVar13 + 0x40))(piVar13);
              (**(code **)(*piVar9 + 0x84))(uVar14,uVar7,0x4024000000000000,piVar9);
            }
          }
        }
      }
      else {
        uVar7 = (**(code **)(*param_2 + 0x84))(param_2);
        uVar14 = (**(code **)(*piVar13 + 0x40))(piVar13);
        (**(code **)(*piVar9 + 0x84))(uVar14,uVar7,0,piVar9);
      }
    }
  }
  cVar12 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c),param_2);
  if (cVar12 == '\0') {
    if (*(char *)(param_1 + 0x20) == '\0') {
      cVar12 = (**(code **)**(undefined4 **)(param_1 + 0x18))
                         (*(undefined4 **)(param_1 + 0x18),param_2);
      if (cVar12 == '\0') {
        uVar1 = *(uint *)(param_1 + 0x14);
        iVar2 = param_2[1];
        if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
          std::string::string(asStack_2b8,"");
          std::string::string(asStack_2ac,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_2b8,0,asStack_2ac);
          poVar10 = std::operator<<(aoStack_b8,"1 setInput out of range: ");
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug(aDStack_d8);
          std::string::~string(asStack_2ac);
          std::string::~string(asStack_2b8);
        }
        if (uVar1 < 0x37) {
          uVar6 = 1;
          uVar11 = FUN_007a4828(0,1,uVar1);
          bVar5 = (*(uint *)(iVar2 + 0xe0) & uVar6) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar11) != 0;
        }
        else {
          bVar5 = false;
        }
        if (bVar5) {
          *(float *)(iVar2 + uVar1 * 4) = 0.0;
        }
        *param_3 = 1;
        *param_5 = 0;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x14);
        iVar2 = param_2[1];
        if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
          std::string::string(asStack_2d0,"");
          std::string::string(asStack_2c4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_2d0,0,asStack_2c4);
          poVar10 = std::operator<<(aoStack_150,"1 setInput out of range: ");
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
          poVar10 = std::operator<<(poVar10,". Max is: ");
          std::ostream::operator<<(poVar10,0x37);
          ref2::Debug::~Debug(aDStack_170);
          std::string::~string(asStack_2c4);
          std::string::~string(asStack_2d0);
        }
        if (uVar1 < 0x37) {
          uVar6 = 1;
          uVar11 = FUN_007a4828(0,1,uVar1);
          bVar5 = (*(uint *)(iVar2 + 0xe0) & uVar6) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar11) != 0;
        }
        else {
          bVar5 = false;
        }
        if (bVar5) {
          *(float *)(iVar2 + uVar1 * 4) = 1.0;
        }
        *(undefined1 *)(param_1 + 0x20) = 1;
        *param_3 = 1;
        *param_5 = 0;
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x14);
      iVar2 = param_2[1];
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_2e8,"");
        std::string::string(asStack_2dc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_2e8,0,asStack_2dc);
        poVar10 = std::operator<<(aoStack_1e8,"1 setInput out of range: ");
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
        poVar10 = std::operator<<(poVar10,". Max is: ");
        std::ostream::operator<<(poVar10,0x37);
        ref2::Debug::~Debug(aDStack_208);
        std::string::~string(asStack_2dc);
        std::string::~string(asStack_2e8);
      }
      if (uVar1 < 0x37) {
        uVar6 = 1;
        uVar11 = FUN_007a4828(0,1,uVar1);
        bVar5 = (*(uint *)(iVar2 + 0xe0) & uVar6) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar11) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        *(float *)(iVar2 + uVar1 * 4) = 0.0;
      }
      *(undefined1 *)(param_1 + 0x20) = 0;
      *param_3 = 1;
      *param_5 = 1;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    iVar2 = param_2[1];
    if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
      std::string::string(asStack_300,"");
      std::string::string(asStack_2f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a0,4,asStack_300,0,asStack_2f4);
      poVar10 = std::operator<<(aoStack_280,"1 setInput out of range: ");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(aDStack_2a0);
      std::string::~string(asStack_2f4);
      std::string::~string(asStack_300);
    }
    if (uVar1 < 0x37) {
      uVar6 = 1;
      uVar11 = FUN_007a4828(0,1,uVar1);
      bVar5 = (*(uint *)(iVar2 + 0xe0) & uVar6) != 0 || (*(uint *)(iVar2 + 0xdc) & uVar11) != 0;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      *(float *)(iVar2 + uVar1 * 4) = 0.0;
    }
    *param_3 = 1;
    *param_5 = 1;
  }
  return 1;
}


