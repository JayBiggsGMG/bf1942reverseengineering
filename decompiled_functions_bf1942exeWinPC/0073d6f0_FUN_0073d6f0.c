// Function: FUN_0073d6f0
// Address: 0073d6f0


void __thiscall FUN_0073d6f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00412560();
  iVar1 = param_1 + param_2 * 0xc;
  if (*(undefined4 **)(iVar1 + 0x1a0) == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)**(undefined4 **)(iVar1 + 0x1a0);
  }
  iVar2 = *(int *)(param_1 + 0x18c + param_2 * 4);
  iVar6 = param_3 * 0xc;
  puVar4 = *(undefined4 **)(iVar2 + 4 + iVar6);
  piVar7 = (int *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar4;
  }
  bVar5 = (byte)param_3;
  if (piVar7 != *(int **)(iVar2 + iVar6 + 4)) {
    do {
      if ((float)piVar8[4] < (float)piVar7[2]) {
        do {
          if (piVar8 == *(int **)(iVar1 + 0x1a0)) break;
          piVar8 = (int *)*piVar8;
        } while ((float)piVar8[4] < (float)piVar7[2]);
      }
      if (piVar8 == *(int **)(iVar1 + 0x1a0)) break;
      if ((float)piVar8[4] == (float)piVar7[2]) {
        piVar8[2] = piVar8[2] | 1 << (bVar5 & 0x1f);
      }
      else {
        local_4 = piVar7[2];
        local_8 = piVar7[3];
        local_c = 1 << (bVar5 & 0x1f);
        iVar2 = piVar8[1];
        puVar4 = (undefined4 *)FUN_0045baf0(0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = piVar8;
          puVar4[1] = iVar2;
          FUN_00440540(&local_c);
        }
        FUN_007c5550(1);
        piVar8[1] = (int)puVar4;
        *(undefined4 **)puVar4[1] = puVar4;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(*(int *)(param_1 + 0x18c + param_2 * 4) + 4 + iVar6));
  }
  if (piVar7 != *(int **)(*(int *)(param_1 + 0x18c + param_2 * 4) + 4 + iVar6)) {
    do {
      local_4 = piVar7[2];
      local_8 = piVar7[3];
      iVar2 = *(int *)(iVar1 + 0x1a0);
      iVar3 = *(int *)(iVar2 + 4);
      local_c = 1 << (bVar5 & 0x1f);
      piVar8 = (int *)FUN_0045baf0(0x14);
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar2;
        piVar8[1] = iVar3;
        FUN_00440540(&local_c);
      }
      FUN_007c5550(1);
      *(int **)(iVar2 + 4) = piVar8;
      *(int **)piVar8[1] = piVar8;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != *(int **)(*(int *)(param_1 + 0x18c + param_2 * 4) + 4 + iVar6));
  }
  return;
}


