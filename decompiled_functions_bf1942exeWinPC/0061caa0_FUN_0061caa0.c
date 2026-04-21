// Function: FUN_0061caa0
// Address: 0061caa0


uint __thiscall
FUN_0061caa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  local_4 = param_1;
  piVar3 = (int *)FUN_0063c8a0(&local_4,&param_3);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(param_1 + 0x38)) {
    puVar5 = *(undefined4 **)(iVar1 + 0x10);
    if (param_6 != '\0') {
      puVar5[0xc] = param_4;
      puVar5[0x11] = param_5;
      uVar2 = DAT_009153c4;
      puVar5[0xd] = 1;
      puVar5[0x10] = param_2;
      puVar5[0x16] = uVar2;
      return 1;
    }
LAB_0061cacc:
    *puVar5 = param_4;
    puVar5[5] = param_5;
    uVar2 = DAT_009153c4;
    puVar5[1] = 1;
    puVar5[4] = param_2;
    puVar5[10] = uVar2;
    return 1;
  }
  uVar4 = CONCAT31((int3)((uint)iVar1 >> 8),param_6);
  if (param_6 == '\0') {
    puVar5 = (undefined4 *)FUN_0045baf0(0x68);
    uVar4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 6) = 0;
      puVar5[8] = 0;
      puVar5[9] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      *(undefined1 *)(puVar5 + 0x12) = 0;
      puVar5[0x14] = 0;
      puVar5[0x15] = 0;
      puVar6 = (undefined4 *)FUN_0061c2b0(&param_3);
      *puVar6 = puVar5;
      goto LAB_0061cacc;
    }
  }
  return uVar4 & 0xffffff00;
}


