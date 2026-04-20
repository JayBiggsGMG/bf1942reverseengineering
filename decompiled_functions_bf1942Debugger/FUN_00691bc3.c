/*
 * Program: BF1942_r.exe
 * Function: FUN_00691bc3
 * Entry: 00691bc3
 * Naming: address-based
 */


uint FUN_00691bc3(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_cc [200];
  
  FUN_0068d709();
  DAT_00c6ad8c = 0;
  uVar1 = (**(code **)(*DAT_00c285d4 + 0x10))(param_1,local_cc);
  uVar2 = FUN_0068e209(uVar1,param_1);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar2 = FUN_0068fffc(local_cc);
  }
  return uVar2;
}


