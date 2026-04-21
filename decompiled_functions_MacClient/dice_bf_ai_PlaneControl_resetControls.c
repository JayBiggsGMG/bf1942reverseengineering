/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlaneControl::resetControls
 * Entry: 00634f38
 * Naming: semantic
 */


/* dice::bf::ai::PlaneControl::resetControls(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::io::PlayerInput*, __bool8, __bool8, __bool8) */

undefined8
dice::bf::ai::PlaneControl::resetControls
          (int *param_1,longlong param_2,float *param_3,char param_4,char param_5,char param_6)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  double dVar5;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar2) = "PlaneControl.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x34b;
  if (param_2 == -0x24) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)((int)param_2 + 0x2c);
  }
  bVar1 = false;
  cVar3 = (**(code **)(*param_1 + 0x180))();
  if (cVar3 == '\0') {
    dVar5 = (double)(**(code **)(*piVar4 + 0x1c))(piVar4);
    if (dVar5 < 0.10000000149011612) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    if (param_4 != '\0') {
      if (((uint)param_3[0x38] & 1) != 0) {
        *param_3 = 0.0;
      }
      if (((uint)param_3[0x38] & 4) != 0) {
        param_3[2] = 0.0;
      }
      if (((uint)param_3[0x38] & 2) != 0) {
        param_3[1] = 0.0;
      }
      if (((uint)param_3[0x38] & 8) != 0) {
        param_3[3] = 0.0;
      }
    }
  }
  if (param_5 != '\0') {
    if (((uint)param_3[0x38] & 0x10) != 0) {
      param_3[4] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x20) != 0) {
      param_3[5] = 0.0;
    }
  }
  if (param_6 != '\0') {
    if (((uint)param_3[0x38] & 0x100) != 0) {
      param_3[8] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x800000) != 0) {
      param_3[0x17] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x4000) != 0) {
      param_3[0xe] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x8000) != 0) {
      param_3[0xf] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x10000) != 0) {
      param_3[0x10] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x20000000) != 0) {
      param_3[0x1d] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x10000000) != 0) {
      param_3[0x1c] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x400) != 0) {
      param_3[10] = 0.0;
    }
    if (((uint)param_3[0x38] & 0x1000000) != 0) {
      param_3[0x18] = 0.0;
    }
  }
  return 1;
}


