/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8eb0
 * Entry: 004c8eb0
 * Naming: address-based
 */


void FUN_004c8eb0(void)

{
  char *_Str1;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  
  _Str1 = *(char **)(in_EDX + 8);
  uVar1 = **(undefined4 **)(in_EDX + 0x20);
  local_c[0] = (*(undefined4 **)(in_EDX + 0x20))[1];
  iVar2 = strcmp(_Str1,(char *)(in_ECX + 0x164));
  if (iVar2 != 0) {
    FUN_004ccd44(uVar1);
    iVar2 = FUN_004ccc38();
    if (iVar2 != 0) {
      iVar2 = FUN_004cca78();
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) != 0) {
          local_18 = 0;
          local_10 = 0;
          local_14 = local_c[0];
          local_20 = uVar1;
          local_1c = _Str1;
          FUN_004caf00(*(int *)(iVar2 + 0xc),&local_20,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,0x14);
        }
        if (*(int *)(iVar2 + 0x20) != 0) {
          local_c[0] = uVar1;
          FUN_004caf00(*(int *)(iVar2 + 0x20),local_c,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,4);
        }
      }
    }
  }
  return;
}


