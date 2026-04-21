// Function: FUN_00488840
// Address: 00488840


void __thiscall FUN_00488840(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puStack_120;
  int iStack_11c;
  int *piStack_118;
  int iStack_114;
  undefined1 auStack_110 [20];
  undefined4 uStack_fc;
  undefined4 local_f8 [56];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  puVar6 = local_f8;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  piVar5 = (int *)**(int **)(param_1 + 0x30);
  if (piVar5 != *(int **)(param_1 + 0x30)) {
    do {
      piStack_118 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(piVar5[3]);
      if (piStack_118 == (int *)0x0) {
        FUN_00468370(&piStack_118,piVar5);
        piVar5 = (int *)**(undefined4 **)(param_1 + 0x30);
      }
      else {
        cVar3 = (**(code **)(*piStack_118 + 0x58))();
        if (cVar3 == '\0') {
          iStack_114 = piVar5[4];
          puStack_120 = (undefined4 *)0x0;
          if (*(undefined4 **)(iStack_114 + 4) != (undefined4 *)0x0) {
            puStack_120 = (undefined4 *)**(undefined4 **)(iStack_114 + 4);
          }
          if (0 < param_2) {
            iStack_11c = param_2;
            do {
              if (puStack_120 == *(undefined4 **)(iStack_114 + 4)) {
                puVar6 = local_f8;
                for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
              }
              else {
                puVar6 = puStack_120 + 2;
                puStack_120 = (undefined4 *)*puStack_120;
                puVar7 = local_f8;
                for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
              }
              FUN_00483e70(local_f8);
              uStack_fc = *(undefined4 *)(param_1 + 0x21c);
              FUN_00484890(auStack_110);
              iStack_11c = iStack_11c + -1;
            } while (iStack_11c != 0);
          }
        }
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          piVar1 = (int *)piVar5[2];
          if (*(char *)((int)piVar1 + 0x15) == '\0') {
            cVar3 = *(char *)(*piVar1 + 0x15);
            piVar5 = piVar1;
            piVar1 = (int *)*piVar1;
            while (cVar3 == '\0') {
              cVar3 = *(char *)(*piVar1 + 0x15);
              piVar5 = piVar1;
              piVar1 = (int *)*piVar1;
            }
          }
          else {
            cVar3 = *(char *)(piVar5[1] + 0x15);
            piVar2 = (int *)piVar5[1];
            piVar1 = piVar5;
            while ((piVar5 = piVar2, cVar3 == '\0' && (piVar1 == (int *)piVar5[2]))) {
              cVar3 = *(char *)(piVar5[1] + 0x15);
              piVar2 = (int *)piVar5[1];
              piVar1 = piVar5;
            }
          }
        }
      }
    } while (piVar5 != *(int **)(param_1 + 0x30));
  }
  return;
}


