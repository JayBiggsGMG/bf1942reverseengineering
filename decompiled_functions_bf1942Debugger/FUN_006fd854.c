/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd854
 * Entry: 006fd854
 * Naming: address-based
 */


undefined4 FUN_006fd854(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  short local_2e;
  int local_2c;
  short local_14 [8];
  
  (**(code **)(*param_1 + 0xc))(local_14,0xe);
  (**(code **)(*param_1 + 0xc))(local_3c,0x28);
  if ((((local_14[0] == 0x4d42) && (local_2c == 0)) && (local_2e == 0x18)) &&
     (iVar1 = thunk_FUN_00494e6c(0x18), iVar1 != 0)) {
    uVar2 = FUN_006ca4a4(1,0,local_38,local_34);
    return uVar2;
  }
  return 0;
}


