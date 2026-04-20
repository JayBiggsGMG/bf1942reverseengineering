/*
 * Program: BF1942_r.exe
 * Function: FUN_00691b76
 * Entry: 00691b76
 * Naming: address-based
 */


uint FUN_00691b76(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 local_cc [200];
  
  FUN_0068d709();
  DAT_00c6ad8c = 0;
  puVar3 = local_cc;
  uVar1 = (**(code **)(*DAT_00c285d4 + 0x58))(puVar3);
  uVar2 = FUN_0068e209(uVar1,puVar3);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar2 = FUN_0068fffc(local_cc);
  }
  return uVar2;
}


