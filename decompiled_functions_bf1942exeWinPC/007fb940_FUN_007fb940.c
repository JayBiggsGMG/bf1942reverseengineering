// Function: FUN_007fb940
// Address: 007fb940


void FUN_007fb940(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1;
  while (DAT_00a8fd8c != 0) {
    puVar1 = *(undefined4 **)(DAT_00a8fd88[1] + 8);
    param_1 = puVar1;
    (**(code **)(*(int *)*puVar1 + 0x5c))(puVar3);
    if (*(char *)((int)puVar1 + 5) == '\0') {
      (**(code **)(*(int *)*puVar1 + 0x54))(puVar1);
    }
    *(undefined1 *)((int)puVar1 + 5) = 1;
    if ((DAT_00a8fd68 == 0) ||
       ((uint)(DAT_00a8fd70 - DAT_00a8fd68 >> 2) <= (uint)((int)DAT_00a8fd6c - DAT_00a8fd68 >> 2)))
    {
      FUN_0056dcd0(DAT_00a8fd6c,1,&stack0x00000004);
    }
    else {
      if (DAT_00a8fd6c != (int *)0x0) {
        *DAT_00a8fd6c = (int)puVar1;
      }
      DAT_00a8fd6c = DAT_00a8fd6c + 1;
    }
    piVar2 = (int *)DAT_00a8fd88[1];
    if (piVar2 != DAT_00a8fd88) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_0045bb60(piVar2);
      DAT_00a8fd8c = DAT_00a8fd8c + -1;
    }
  }
  WaitForSingleObject(DAT_00a8fcd4,0xffffffff);
  if (DAT_00a8fd78 != DAT_00a8fd7c) {
    DAT_00a8fd7c = DAT_00a8fd78;
  }
  FUN_007fb360(DAT_00a8fd78,DAT_00a8fd68,DAT_00a8fd6c,param_1);
  param_1 = DAT_00a8fcd4;
                    /* WARNING: Could not recover jumptable at 0x007fba6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseMutex(DAT_00a8fcd4);
  return;
}


