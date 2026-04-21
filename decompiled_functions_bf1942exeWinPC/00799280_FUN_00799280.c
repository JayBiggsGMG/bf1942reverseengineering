// Function: FUN_00799280
// Address: 00799280


void __fastcall FUN_00799280(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piStack_18;
  int iStack_14;
  undefined1 auStack_10 [12];
  
  FUN_00796d40(*(undefined4 *)(*(int *)(param_1 + 0x11c) + 4));
  *(int *)(*(int *)(param_1 + 0x11c) + 4) = *(int *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(int *)(*(int *)(param_1 + 0x11c) + 8) = *(int *)(param_1 + 0x11c);
  FUN_00723ee0(0,0);
  piVar3 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x44);
  }
  if (piVar3 != *(int **)(param_1 + 0x44)) {
    do {
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + piVar3[2] * 4) + 0xb0))();
      piVar4 = (int *)FUN_00742050();
      if (piVar4 != (int *)0x0) {
        iStack_14 = piVar3[2];
        piStack_18 = piVar4;
        FUN_00547180(auStack_10,&piStack_18);
        if ((*(char *)(*(int *)(*(int *)(param_1 + 0x34) + piVar3[2] * 4) + 0x14) == '\0') &&
           (bVar2 = (**(code **)(*piVar4 + 0xbc))(), (bVar2 & 4) == 4)) {
          iVar1 = *(int *)(param_1 + 0x14);
          FUN_00748870(*(int *)(param_1 + 0x34) + piVar3[2] * 4);
          if (1 < *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) {
            FUN_00796840(*(int *)(iVar1 + 4),*(undefined4 *)(*(int *)(iVar1 + 8) + -4),
                         *(undefined1 *)(iVar1 + 0x10));
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x44));
  }
  return;
}


