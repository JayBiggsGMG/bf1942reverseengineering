/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryPlaneMoveTo::execute
 * Entry: 0063dd14
 * Naming: semantic
 */


/* dice::bf::ai::EntryPlaneMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryPlaneMoveTo::execute
          (undefined8 param_1_00,BAPAMoveTo3d *param_1,int *param_2,undefined1 *param_3,
          undefined1 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar5;
  char cVar6;
  ulonglong uVar4;
  undefined1 uVar7;
  int *piVar8;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar3 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar3) = "EntryPlaneMoveTo.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0x47;
  puVar5 = (undefined4 *)BAPAMoveTo3d::getBreakCondition(param_1);
  cVar6 = (**(code **)*puVar5)(puVar5,param_2);
  if (cVar6 == '\0') {
    *param_5 = 0;
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
  }
  uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar5 = (undefined4 *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)*puVar5;
  }
  if (piVar8 == (int *)0x0) {
    *param_5 = 1;
    *param_3 = 0;
  }
  else {
    BAPAMoveTo3d::getFirstPoint(param_1);
    uVar7 = __ZN4dice2bf2ai12PlaneControl12towardsPointEPNS1_3BotEPNS1_11InformationENS_4ref24Pos3EfRKNS7_4Vec3ESL_SL_fPNS7_2io11PlayerInputE
                      (0x3ff0000000000000,(double)*(float *)(param_1 + 0x3c),param_2,piVar8);
    *param_3 = uVar7;
    puVar5 = (undefined4 *)(**(code **)(*piVar8 + 0x28))(piVar8);
    uVar1 = puVar5[9];
    uVar2 = puVar5[10];
    *(undefined4 *)(param_1 + 0x4c) = puVar5[8];
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    *(undefined4 *)(param_1 + 0x58) = puVar5[4];
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    *(undefined4 *)(param_1 + 100) = *puVar5;
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    *(undefined4 *)(param_1 + 0x40) = puVar5[0xd];
  }
  return 1;
}


