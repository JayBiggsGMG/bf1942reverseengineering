// Function: FUN_0060da10
// Address: 0060da10


uint __thiscall FUN_0060da10(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = FUN_0060bea0(param_3,&local_8);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_0060d3b0(param_2);
    *puVar2 = local_8;
    puVar2[1] = local_4;
    *(undefined4 *)(param_1 + 0x11c) = **(undefined4 **)(param_1 + 0x108);
    return CONCAT31((int3)((uint)*(undefined4 **)(param_1 + 0x108) >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


