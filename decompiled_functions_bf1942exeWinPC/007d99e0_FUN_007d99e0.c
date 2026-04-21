// Function: FUN_007d99e0
// Address: 007d99e0


void __fastcall FUN_007d99e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0093def8;
  if ((undefined4 *)param_1[4] == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)param_1[4];
  }
  local_4 = param_1;
  if (piVar4 != (int *)param_1[4]) {
    do {
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        FUN_007d9680();
        FUN_0045bb60(iVar1);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)param_1[4]);
  }
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  FUN_0063cfb0(&local_4,uVar3,puVar2);
  FUN_0045bb60(param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_007eb0a0();
  return;
}


