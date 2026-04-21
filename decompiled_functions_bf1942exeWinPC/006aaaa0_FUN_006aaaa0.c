// Function: FUN_006aaaa0
// Address: 006aaaa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006aaaa0(int param_1,float param_2,float param_3)

{
  char cVar1;
  
  cVar1 = FUN_0045d030();
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x5c) == '\0')) {
    if (*(float *)(param_1 + 0x58) <= _DAT_008eb25c) {
      if (*(char *)(param_1 + 0x54) == '\0') {
        *(float *)(param_1 + 0x58) = param_2 + *(float *)(param_1 + 0x58);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x54) = 1;
    }
  }
  FUN_006cce20(0);
  *(undefined1 *)(DAT_00973ab8 + 0xf9) = 1;
  cVar1 = FUN_006ddb20();
  if (cVar1 == '\0') {
    cVar1 = FUN_006ddae0();
    if ((cVar1 == '\0') && (*(char *)(DAT_00971eac + 300) == '\0')) {
      if (*(char *)(param_1 + 0x54) != '\0') {
        cVar1 = FUN_0045d050();
        if (cVar1 == '\0') {
          *(undefined4 *)(DAT_00973ab8 + 0x100) = 1;
          goto LAB_006aab75;
        }
      }
      *(undefined4 *)(DAT_00973ab8 + 0x100) = 3;
      FUN_006aa4f0();
      goto LAB_006aab75;
    }
  }
  *(undefined4 *)(DAT_00973ab8 + 0x100) = 0;
LAB_006aab75:
  FUN_006a62a0(param_2 * param_3);
  FUN_006e3be0();
  *(undefined1 *)(DAT_00973ab8 + 0xec) = 0;
  *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x82) = 1;
  *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x44) + 10) = 0;
  FUN_006a7dd0();
  *(undefined4 *)(DAT_00973ab8 + 0x650) = 0;
  *(undefined1 *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x25) = 0;
  if (*(int *)(DAT_00973ab8 + 0x100) == 1) {
    FUN_006a9c90(0,4);
  }
  return;
}


