// Function: FUN_006978a0
// Address: 006978a0


void __thiscall FUN_006978a0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x1c);
    (**(code **)(*param_2 + 0xc))(piVar1,4);
    if (*piVar1 != 0) {
      piVar2 = (int *)(param_1 + 0x20);
      (**(code **)(*param_2 + 0xc))(piVar2,4);
      FUN_00697810(*piVar1,*piVar2);
      (**(code **)(*param_2 + 0xc))(*(undefined4 *)(param_1 + 0x24),*piVar2 << 2);
      uVar4 = 0;
      if (*piVar2 != 0) {
        do {
          puVar5 = (undefined2 *)(*(int *)(param_1 + 0x18) + uVar4 * 8);
          (**(code **)(*param_2 + 0xc))(puVar5,2);
          uVar7 = 0;
          if (*(int *)(*(int *)(param_1 + 0x24) + uVar4 * 4) != 0) {
            do {
              puVar6 = puVar5;
              puVar3 = (undefined2 *)FUN_0045baf0(8);
              puVar5 = (undefined2 *)0x0;
              if (puVar3 != (undefined2 *)0x0) {
                *(undefined4 *)(puVar3 + 2) = 0;
                *puVar3 = 0;
                puVar5 = puVar3;
              }
              (**(code **)(*param_2 + 0xc))(puVar5,2);
              *(undefined2 **)(puVar6 + 2) = puVar5;
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)(*(int *)(param_1 + 0x24) + uVar4 * 4));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x20));
      }
    }
  }
  return;
}


