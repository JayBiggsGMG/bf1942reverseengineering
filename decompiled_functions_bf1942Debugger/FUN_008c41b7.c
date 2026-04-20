/*
 * Program: BF1942_r.exe
 * Function: FUN_008c41b7
 * Entry: 008c41b7
 * Naming: address-based
 */


undefined4 FUN_008c41b7(undefined4 param_1,char param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int in_EDX;
  int *piVar3;
  float10 fVar4;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\PlaneControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x344;
  if (in_EDX == -0x24) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(in_EDX + 0x2c);
  }
  cVar1 = (**(code **)(*in_ECX + 0x17c))();
  if (cVar1 == '\0') {
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    if ((fVar4 < (float10)0.1) && (param_2 != '\0')) {
      thunk_FUN_00422159(0,0);
      thunk_FUN_00422159(2,0);
      thunk_FUN_00422159(1,0);
      thunk_FUN_00422159(3,0);
    }
  }
  if (param_3 != '\0') {
    thunk_FUN_00422159(4,0);
    thunk_FUN_00422159(5,0);
  }
  if (param_4 != '\0') {
    thunk_FUN_00422159(8,0);
    thunk_FUN_00422159(0x17,0);
    thunk_FUN_00422159(0xe,0);
    thunk_FUN_00422159(0xf,0);
    thunk_FUN_00422159(0x10,0);
    thunk_FUN_00422159(0x1d,0);
    thunk_FUN_00422159(0x1c,0);
    thunk_FUN_00422159(10,0);
    thunk_FUN_00422159(0x18,0);
  }
  return 1;
}


