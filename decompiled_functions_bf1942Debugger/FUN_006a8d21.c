/*
 * Program: BF1942_r.exe
 * Function: FUN_006a8d21
 * Entry: 006a8d21
 * Naming: address-based
 */


uint FUN_006a8d21(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  uVar2 = FUN_006a6f24(param_2,&local_c);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    piVar3 = (int *)FUN_006a853e(param_1);
    *piVar3 = local_c;
    piVar3[1] = local_8;
    uVar1 = **(undefined4 **)(in_ECX + 0x108);
    *(undefined4 *)(in_ECX + 0x11c) = uVar1;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2;
}


