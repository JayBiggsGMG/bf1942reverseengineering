/*
 * Program: BF1942_r.exe
 * Function: FUN_005ccca9
 * Entry: 005ccca9
 * Naming: address-based
 */


bool FUN_005ccca9(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_30 = 0;
  local_8 = 0;
  local_2c = 0;
  local_28 = 0;
  local_14 = 0x40a00000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  uVar2 = thunk_FUN_0046e067();
  FUN_005cc3a5(uVar2);
  local_48 = *in_ECX;
  uStack_44 = in_ECX[1];
  uStack_40 = in_ECX[2];
  cVar1 = (**(code **)(*DAT_00c285d4 + 0x48))
                    (&local_c,&local_30,&local_24,&local_8,&local_48,&local_18,local_3c);
  return cVar1 == '\0';
}


