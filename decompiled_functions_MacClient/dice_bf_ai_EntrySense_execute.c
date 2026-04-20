/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntrySense::execute
 * Entry: 0064005c
 * Naming: semantic
 */


/* dice::bf::ai::EntrySense::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntrySense::execute
          (undefined8 param_1_00,int param_1,undefined8 param_3_00,undefined1 *param_3,
          undefined1 *param_5)

{
  int iVar1;
  char cVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x3d;
  *(char **)(&codeCheckpointsStr + iVar1) = "EntrySense.cpp";
  cVar2 = (**(code **)**(undefined4 **)(param_1 + 0x18))
                    (*(undefined4 **)(param_1 + 0x18),param_3_00);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)**(undefined4 **)(param_1 + 0x14))
                      (*(undefined4 **)(param_1 + 0x14),param_3_00);
    if (cVar2 == '\0') {
      *param_3 = 1;
      *param_5 = 0;
    }
    else {
      BotMain::setInvAttention((BotMain *)param_3_00,0.0);
      *param_3 = 1;
      *param_5 = 1;
    }
  }
  else {
    *param_3 = 1;
    *param_5 = 1;
  }
  return 1;
}


