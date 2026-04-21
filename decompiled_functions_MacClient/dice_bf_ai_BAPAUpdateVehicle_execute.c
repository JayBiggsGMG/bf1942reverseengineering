/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAUpdateVehicle::execute
 * Entry: 006e86c0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAUpdateVehicle::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAUpdateVehicle::execute
          (undefined8 param_1_00,BotMain *param_1,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x37;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAUpdateVehicle.cpp";
  BotMain::setUpdateCurrentEquipment(param_1);
  *param_2 = 1;
  *param_4 = 1;
  return 1;
}


