// Function: FUN_005ad630
// Address: 005ad630


void __fastcall FUN_005ad630(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xac);
  if (*(char *)(param_1 + 0xac) == '\0') {
    param_1 = *(int *)(param_1 + 0xa8);
  }
  else {
    param_1 = param_1 + 0xb0;
  }
  (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100,param_1);
  iVar5 = *(int *)(iVar1 + 4);
  if (iVar5 != *(int *)(iVar1 + 8)) {
    do {
      if ((*(byte *)(iVar5 + 0x48) & 4) == 0) {
        (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar5 + 0x24),0);
        (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(iVar5 + 0x30),0);
        piVar2 = *(int **)(iVar5 + 0x1c);
        uVar6 = 0;
        iVar3 = (**(code **)(*piVar2 + 0xc))();
        if (iVar3 != 0) {
          do {
            (**(code **)(*piVar2 + 0x10))(uVar6);
            (**(code **)(*DAT_009a99d4 + 0x88))(*(undefined4 *)(iVar5 + 0x20),0,0);
            (**(code **)(*piVar2 + 0x14))(uVar6);
            uVar6 = uVar6 + 1;
            uVar4 = (**(code **)(*piVar2 + 0xc))();
          } while (uVar6 < uVar4);
        }
      }
      iVar5 = iVar5 + 0x98;
    } while (iVar5 != *(int *)(iVar1 + 8));
  }
  return;
}


