// Function: FUN_0061c630
// Address: 0061c630


undefined4 __thiscall
FUN_0061c630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,char param_7,char param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if (*piVar1 != *(int *)(param_1 + 0x2c)) {
    puVar3 = *(undefined4 **)(*piVar1 + 0x10);
    if (param_7 != '\0') {
      puVar3[0x17] = 5;
      puVar3[0x16] = param_3;
      if (param_8 != '\0') {
        puVar3[0x21] = param_3;
        puVar3[0x24] = param_6;
        puVar3[0x20] = param_5;
        puVar3[0x25] = param_4;
        *(undefined1 *)(puVar3 + 0x2a) = 0;
        return 1;
      }
      puVar3[0x20] = param_3;
      puVar3[0x23] = param_6;
      puVar3[0x21] = param_5;
      puVar3[0x22] = param_4;
      *(undefined1 *)(puVar3 + 0x2a) = 0;
      return 1;
    }
LAB_0061c65f:
    puVar3[1] = 5;
    *puVar3 = param_3;
    if (param_8 != '\0') {
      puVar3[0xb] = param_3;
      puVar3[0xe] = param_6;
      puVar3[10] = param_5;
      puVar3[0xf] = param_4;
      *(undefined1 *)(puVar3 + 0x14) = 0;
      return 1;
    }
    puVar3[10] = param_3;
    puVar3[0xd] = param_6;
    puVar3[0xb] = param_5;
    puVar3[0xc] = param_4;
    *(undefined1 *)(puVar3 + 0x14) = 0;
    return 1;
  }
  if (param_7 == '\0') {
    iVar2 = FUN_0045baf0(0xb8);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0061b450();
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = (int *)FUN_0061c2b0(&param_2);
        *piVar1 = (int)puVar3;
        goto LAB_0061c65f;
      }
    }
  }
  return 0;
}


