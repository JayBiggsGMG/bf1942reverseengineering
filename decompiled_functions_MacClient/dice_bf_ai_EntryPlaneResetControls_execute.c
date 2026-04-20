/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryPlaneResetControls::execute
 * Entry: 0063fc5c
 * Naming: semantic
 */


/* dice::bf::ai::EntryPlaneResetControls::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryPlaneResetControls::execute
          (undefined8 param_1_00,BAPAResetControls *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  ulonglong uVar4;
  char cVar8;
  uint uVar5;
  ostream *poVar6;
  uint uVar7;
  undefined4 uVar9;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x35;
  *(char **)(&codeCheckpointsStr + iVar1) = "EntryPlaneResetControls.cpp";
  uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
  if ((uVar4 & 0xffff) != 0) {
    puVar2 = (undefined4 *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar4 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar2 + 1)) {
      uVar9 = *puVar2;
      goto LAB_0063fd20;
    }
  }
  uVar9 = 0;
LAB_0063fd20:
  cVar8 = BAPAResetControls::hasSingleInput(param_1);
  if (cVar8 == '\0') {
    PlaneControl::resetControls(param_2,uVar9,param_2[1],param_1[0x14],param_1[0x15],param_1[0x16]);
    *param_5 = 1;
    *param_3 = 1;
  }
  else {
    uVar5 = BAPAResetControls::getInput(param_1);
    iVar1 = param_2[1];
    if ((0x36 < uVar5) || ((int)uVar5 < 0)) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      poVar6 = std::operator<<(aoStack_98,"1 setInput out of range: ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar5);
      poVar6 = std::operator<<(poVar6,". Max is: ");
      std::ostream::operator<<(poVar6,0x37);
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    if (uVar5 < 0x37) {
      uVar4 = 1;
      uVar7 = FUN_007a4828(0,1,uVar5);
      bVar3 = (*(uint *)(iVar1 + 0xe0) & uVar4) != 0 || (*(uint *)(iVar1 + 0xdc) & uVar7) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *(float *)(iVar1 + uVar5 * 4) = 0.0;
    }
    *param_3 = 1;
    *param_5 = 1;
  }
  return 1;
}


