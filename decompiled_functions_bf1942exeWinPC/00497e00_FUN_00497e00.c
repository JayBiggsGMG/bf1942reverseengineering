// Function: FUN_00497e00
// Address: 00497e00


void __thiscall FUN_00497e00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint local_8;
  undefined1 local_4 [4];
  
  piVar4 = *(int **)(param_2 + 4);
  if (piVar4 != *(int **)(param_2 + 8)) {
    puVar3 = (uint *)(piVar4 + 3);
    do {
      local_8 = (uint)*(ushort *)(**(int **)(*(int *)(*piVar4 + 0x10) + 4) + 4);
      piVar2 = (int *)FUN_0069a280(local_4,&local_8);
      if (*piVar2 != *(int *)(param_1 + 0x24)) {
        iVar1 = *(int *)(*piVar2 + 0x10);
        *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | puVar3[-2];
        *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | puVar3[-1];
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | *puVar3;
        *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | puVar3[1];
        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | puVar3[2];
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | puVar3[3];
        *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | puVar3[4];
        *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | puVar3[5];
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | puVar3[6];
        *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | puVar3[7];
        *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | puVar3[8];
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | puVar3[9];
      }
      piVar4 = piVar4 + 0xe;
      puVar3 = puVar3 + 0xe;
    } while (piVar4 != *(int **)(param_2 + 8));
  }
  return;
}


