/*
 * Program: BF1942_r.exe
 * Function: FUN_00909175
 * Entry: 00909175
 * Naming: address-based
 */


uint FUN_00909175(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  byte local_5;
  
  piVar1 = (int *)FUN_00908d40();
  uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_5,"Ubyte");
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (local_5 == 0) {
LAB_009091c7:
    *(undefined1 *)((uint)local_5 + param_2) = 0;
    uVar2 = 1;
  }
  else {
    if ((int)(uint)local_5 <= param_3) {
      uVar3 = FUN_00908d40();
      uVar2 = (**(code **)(*(int *)uVar3 + 0x94))(param_2,(int)((ulonglong)uVar3 >> 0x20));
      if (uVar2 == local_5) goto LAB_009091c7;
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


