// Function: FUN_007cc910
// Address: 007cc910


void __fastcall FUN_007cc910(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 != *(int **)(param_1 + 0x18)) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        if (DAT_0095ab90 == 0x34) {
          puVar3 = (undefined4 *)(iVar1 + -4);
          puVar2 = puVar3;
          if (DAT_0095aba4 != (undefined4 *)0x0) {
            *DAT_0095aba8 = puVar3;
            puVar3 = (undefined4 *)*DAT_0095aba8;
            puVar2 = DAT_0095aba4;
          }
          DAT_0095aba4 = puVar2;
          DAT_0095aba8 = puVar3;
          *puVar3 = 0;
        }
        else {
          FUN_0045bb60(iVar1);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x880) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x880))(1);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


