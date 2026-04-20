/*
 * Program: BF1942_r.exe
 * Function: FUN_0075d582
 * Entry: 0075d582
 * Naming: address-based
 */


uint FUN_0075d582(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint in_EAX;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if ((param_1[2] == 0) || (param_1[3] == 0)) {
    uVar4 = in_EAX & 0xffffff00;
  }
  else {
    *(int **)(in_ECX + 0x310) = param_1;
    *(int *)(in_ECX + 0x314) = param_1[2];
    uVar2 = FUN_00715dba(param_2,0,0,0,DAT_00bfe838 + -1,DAT_00bfe838 + -1,0,1);
    *(undefined1 *)(*param_1 + 0x14) = uVar2;
    cVar1 = *(char *)(*param_1 + 0x14);
    *(int *)(in_ECX + 0x314) = param_1[3];
    iVar3 = DAT_00bfe838 + -1;
    uVar2 = FUN_00715dba(param_2,iVar3,iVar3,iVar3,0,0,iVar3,1);
    *(undefined1 *)(param_1[1] + 0x14) = uVar2;
    uVar4 = CONCAT31((int3)((uint)param_1[1] >> 8),
                     (char)((*(char *)(param_1[1] + 0x14) != '\0') + (cVar1 != '\0')) != '\0');
  }
  return uVar4;
}


