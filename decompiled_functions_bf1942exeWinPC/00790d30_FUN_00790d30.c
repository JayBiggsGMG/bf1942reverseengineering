// Function: FUN_00790d30
// Address: 00790d30


undefined4 __fastcall FUN_00790d30(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int local_4;
  
  puVar4 = *(undefined4 **)(param_1 + 300);
  if (puVar4 != *(undefined4 **)(param_1 + 0x130)) {
    do {
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 5;
    } while (puVar4 != *(undefined4 **)(param_1 + 0x130));
  }
  puVar4 = (undefined4 *)(param_1 + 0x1c4);
  iVar5 = 6;
  do {
    puVar4[-6] = 0;
    *puVar4 = 0;
    puVar4[6] = 0;
    puVar4[0xc] = 0;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0xc47a0000;
  *(undefined1 *)(param_1 + 0x250) = 0;
  *(undefined1 *)(param_1 + 0x251) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0x12;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x25e) = 1;
  piVar2 = *(int **)(*(int *)(param_1 + 0x224) + 4);
  cVar1 = *(char *)((int)piVar2 + 0x15);
  local_4 = param_1;
  while (cVar1 == '\0') {
    FUN_00488390(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  *(int *)(*(int *)(param_1 + 0x224) + 4) = *(int *)(param_1 + 0x224);
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x224);
  *(int *)(*(int *)(param_1 + 0x224) + 8) = *(int *)(param_1 + 0x224);
  piVar2 = *(int **)(*(int *)(param_1 + 0x230) + 4);
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while (cVar1 == '\0') {
    FUN_00488390(piVar2[2]);
    piVar3 = (int *)*piVar2;
    FUN_0045bb60(piVar2);
    piVar2 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x15);
  }
  uVar6 = 0;
  *(int *)(*(int *)(param_1 + 0x230) + 4) = *(int *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x230);
  *(int *)(*(int *)(param_1 + 0x230) + 8) = *(int *)(param_1 + 0x230);
  puVar4 = *(undefined4 **)(param_1 + 0x23c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar6 = *puVar4;
  }
  FUN_0078ffe0(&local_4,uVar6,puVar4);
  puVar4 = *(undefined4 **)(param_1 + 0x248);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,0,0);
    return 1;
  }
  FUN_0078ffe0(&local_4,*puVar4,puVar4);
  return 1;
}


