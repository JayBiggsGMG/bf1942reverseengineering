/*
 * Program: BF1942_r.exe
 * Function: FUN_008cbb1b
 * Entry: 008cbb1b
 * Naming: address-based
 */


void FUN_008cbb1b(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 0x3c);
  bVar1 = true;
  do {
    if (*(uint *)(in_ECX + 0x40) < uVar3) {
      return;
    }
    if (bVar1) {
      cVar2 = FUN_00804cd9(param_1);
      if (cVar2 == '\0') goto LAB_008cbb41;
      bVar1 = true;
    }
    else {
LAB_008cbb41:
      bVar1 = false;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


