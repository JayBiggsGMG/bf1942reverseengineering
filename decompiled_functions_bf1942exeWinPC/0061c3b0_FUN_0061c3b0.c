// Function: FUN_0061c3b0
// Address: 0061c3b0


uint __thiscall
FUN_0061c3b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined1 param_6,char param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_3);
  iVar3 = *piVar1;
  if (iVar3 != *(int *)(param_1 + 0x2c)) {
    puVar4 = *(undefined4 **)(iVar3 + 0x10);
    if (param_7 != '\0') {
      puVar4[0x16] = param_4;
      puVar4[0x19] = param_5;
      puVar4[0x17] = 1;
      puVar4[0x18] = param_2;
      *(undefined1 *)(puVar4 + 0x2a) = param_6;
      return 1;
    }
LAB_0061c3db:
    *puVar4 = param_4;
    puVar4[3] = param_5;
    puVar4[1] = 1;
    puVar4[2] = param_2;
    *(undefined1 *)(puVar4 + 0x14) = param_6;
    return 1;
  }
  uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),param_7);
  if (param_7 == '\0') {
    iVar3 = FUN_0045baf0(0xb8);
    uVar2 = 0;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0061b450();
      uVar2 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = (int *)FUN_0061c2b0(&param_3);
        *piVar1 = (int)puVar4;
        goto LAB_0061c3db;
      }
    }
  }
  return uVar2 & 0xffffff00;
}


