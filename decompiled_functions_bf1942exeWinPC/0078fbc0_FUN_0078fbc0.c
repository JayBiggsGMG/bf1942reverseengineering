// Function: FUN_0078fbc0
// Address: 0078fbc0


uint __fastcall FUN_0078fbc0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cStack_11;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00722910();
  iVar2 = FUN_007eb800();
  if (*(char *)(param_1 + 0x260) != '\0') {
    *(undefined1 *)(param_1 + 0x25f) = 0;
    *(undefined1 *)(param_1 + 0x260) = 0;
    *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(iVar2 + 4);
    FUN_007a2770();
    FUN_007a2770();
  }
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x264) + 0x18))
            (*(undefined4 *)(param_1 + 0x214),*(undefined4 *)(param_1 + 4),param_1);
  if ((*(char *)(param_1 + 0x25f) == '\0') &&
     (cStack_11 = (char)((uint)((int)&uStack_4 + 3) >> 0x18), cStack_11 == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x25f) = uVar1;
  uVar3 = FUN_007406c0(*(undefined4 *)(param_1 + 0x214));
  FUN_007a26f0(uVar3);
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x264) + 4);
  *(undefined4 **)(param_1 + 0x264) = puVar5;
  puVar4 = *(undefined4 **)(iVar2 + 8);
  if (puVar5 != puVar4) {
    return (uint)puVar4 & 0xffffff00;
  }
  if ((*(char *)(param_1 + 0x25f) != '\0') &&
     (puVar5 = *(undefined4 **)(iVar2 + 4), puVar5 != puVar4)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x68))(*(undefined4 *)(param_1 + 0x214));
      FUN_00740630(*(undefined4 *)(param_1 + 0x214));
      puVar4 = *(undefined4 **)(iVar2 + 8);
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar4);
  }
  *(undefined1 *)(param_1 + 0x260) = 1;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}


