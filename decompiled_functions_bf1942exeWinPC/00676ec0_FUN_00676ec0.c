// Function: FUN_00676ec0
// Address: 00676ec0


undefined1 __thiscall FUN_00676ec0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint unaff_ESI;
  uint uVar5;
  undefined4 *puVar6;
  
  if ((*(int *)(param_1 + 0x4c) == 0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x18))(), cVar3 == '\0')) {
    return 0;
  }
  uVar5 = param_4;
  if (param_4 == 0) {
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if ((piVar1 == (int *)0x0) || ((*(byte *)(param_1 + 0x30) & 5) == 0)) {
    if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
      puVar6 = &param_4;
      cVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(param_2,uVar5,&param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x1c) = uVar5;
      *(uint *)(param_1 + 4) = (uint)puVar6 / uVar2;
      *(uint *)(param_1 + 8) = unaff_ESI / uVar2 - 1;
      *(uint *)(param_1 + 0x14) = uVar5 / uVar2;
    }
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,*(int *)(param_1 + 0x20) * *(int *)(param_1 + 4) + param_3,uVar5,
                       param_2,0);
    if (iVar4 < 0) {
      return 0;
    }
  }
  return 1;
}


