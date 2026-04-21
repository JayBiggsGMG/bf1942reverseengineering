/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryTankResetControls::execute
 * Entry: 00642230
 * Naming: semantic
 */


/* dice::bf::ai::EntryTankResetControls::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryTankResetControls::execute
          (undefined8 param_1_00,BAPAResetControls *param_1,int param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  int iVar1;
  bool bVar2;
  char cVar6;
  uint uVar3;
  ostream *poVar4;
  uint uVar5;
  undefined1 uVar7;
  ulonglong uVar8;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "EntryTankResetControls.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x33;
  cVar6 = BAPAResetControls::hasSingleInput(param_1);
  if (cVar6 == '\0') {
    *param_5 = 1;
    uVar7 = TankControl::resetControls
                      (*(undefined4 *)(param_2 + 4),param_1[0x14],param_1[0x15],param_1[0x16]);
    *param_3 = uVar7;
  }
  else {
    uVar3 = BAPAResetControls::getInput(param_1);
    iVar1 = *(int *)(param_2 + 4);
    if ((0x36 < uVar3) || ((int)uVar3 < 0)) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      poVar4 = std::operator<<(aoStack_98,"1 setInput out of range: ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar3);
      poVar4 = std::operator<<(poVar4,". Max is: ");
      std::ostream::operator<<(poVar4,0x37);
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    if (uVar3 < 0x37) {
      uVar8 = 1;
      uVar5 = FUN_007a4828(0,1,uVar3);
      bVar2 = (*(uint *)(iVar1 + 0xe0) & uVar8) != 0 || (*(uint *)(iVar1 + 0xdc) & uVar5) != 0;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      *(float *)(iVar1 + uVar3 * 4) = 0.0;
    }
    *param_3 = 1;
    *param_5 = 1;
  }
  return 1;
}


