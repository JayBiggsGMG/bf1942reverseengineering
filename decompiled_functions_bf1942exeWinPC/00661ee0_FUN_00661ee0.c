// Function: FUN_00661ee0
// Address: 00661ee0


void __fastcall FUN_00661ee0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int local_14 [2];
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  FUN_00661dd0(*(undefined4 *)(param_1 + 0x1c));
  local_14[0] = param_1 + 0x14;
  if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  pcVar6 = local_c;
  if (piVar2 != *(int **)(param_1 + 0x18)) {
    do {
      *pcVar6 = '\0';
      if (*(undefined4 **)(local_14[0] + 4) == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)**(undefined4 **)(local_14[0] + 4);
      }
      if (piVar7 != *(int **)(param_1 + 0x18)) {
        do {
          if (piVar7 != piVar2) {
            if ((int *)piVar2[2] == (int *)piVar7[2]) {
              *pcVar6 = '\x01';
              break;
            }
            iVar3 = (**(code **)(*(int *)piVar2[2] + 8))(DAT_008dcbe0);
            iVar4 = (**(code **)(*(int *)piVar7[2] + 8))(DAT_008dcbe0);
            do {
              if ((iVar3 == 0) || (iVar4 == 0)) goto LAB_00661f94;
              iVar3 = *(int *)(iVar3 + 0x50);
            } while (iVar3 != iVar4);
            *pcVar6 = '\x01';
LAB_00661f94:
            if (*pcVar6 != '\0') break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)*(int *)(param_1 + 0x18));
      }
      piVar2 = (int *)*piVar2;
      pcVar6 = pcVar6 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x18));
  }
  if (*(undefined4 **)(local_14[0] + 4) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(local_14[0] + 4);
  }
  pcVar6 = local_c;
  if (piVar2 != *(int **)(param_1 + 0x18)) {
    do {
      if (*pcVar6 == '\0') {
        (**(code **)(*(int *)piVar2[2] + 0x14))();
      }
      piVar2 = (int *)*piVar2;
      pcVar6 = pcVar6 + 1;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x18));
  }
  puVar1 = *(undefined4 **)(local_14[0] + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar1;
  }
  FUN_0078ffe0(local_14,uVar5,puVar1);
  if (local_c != (char *)0x0) {
    FUN_0045bb60(local_c);
  }
  return;
}


