// Function: FUN_0079a1f0
// Address: 0079a1f0


void __thiscall
FUN_0079a1f0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float10 fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 4) != '\0') {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_2[2];
    local_10 = param_3;
    local_c = param_4;
    local_8 = param_5;
    fVar1 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    fStack_4 = (float)fVar1;
    FUN_0079a0c0(&local_1c);
  }
  return;
}


