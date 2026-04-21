/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCEnd::execute
 * Entry: 006f15e0
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCEnd::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPFlowCEnd::execute
          (BAPFlowCEnd *this,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  char cVar3;
  undefined1 uVar4;
  uint uVar2;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x3d;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPFlowCEnd.cpp";
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == 1) {
    if (*(undefined4 **)(this + 0x14) == (undefined4 *)0x0) {
      *param_4 = 1;
      *param_2 = 0;
    }
    else {
      uVar4 = (**(code **)**(undefined4 **)(this + 0x14))();
      *param_4 = uVar4;
      *param_2 = 1;
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      if (*(undefined4 **)(this + 0x14) == (undefined4 *)0x0) {
        *param_4 = 1;
        *param_2 = 0;
      }
      else {
        cVar3 = (**(code **)**(undefined4 **)(this + 0x14))();
        if (cVar3 == '\0') {
          *param_4 = 0;
          *param_2 = 1;
        }
        else {
          *param_4 = 1;
          *param_2 = 0;
        }
      }
    }
  }
  else if (iVar1 < 3) {
    if (*(undefined4 **)(this + 0x14) == (undefined4 *)0x0) {
      *param_4 = 0;
      *param_2 = 0;
    }
    else {
      uVar2 = (**(code **)**(undefined4 **)(this + 0x14))();
      *param_4 = (char)((ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25);
      *param_2 = 1;
    }
  }
  return 1;
}


