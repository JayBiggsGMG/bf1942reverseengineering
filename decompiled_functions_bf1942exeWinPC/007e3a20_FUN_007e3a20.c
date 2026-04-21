// Function: FUN_007e3a20
// Address: 007e3a20


uint __thiscall
FUN_007e3a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  undefined4 in_EAX;
  uint3 uVar3;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (piVar1 == (int *)0x0) {
    return (uint)uVar3 << 8;
  }
  uVar2 = CONCAT31(uVar3,*param_5);
  if (*param_5 == *(char *)(param_1 + 0xc)) {
    uVar2 = FUN_00804af0();
    if (uVar2 == *(uint *)(param_1 + 0x10)) {
      uVar2 = (**(code **)(*piVar1 + 0x40))(param_2,param_3,param_4,param_5);
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


