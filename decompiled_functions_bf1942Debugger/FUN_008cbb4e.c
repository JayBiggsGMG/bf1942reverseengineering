/*
 * Program: BF1942_r.exe
 * Function: FUN_008cbb4e
 * Entry: 008cbb4e
 * Naming: address-based
 */


void FUN_008cbb4e(undefined4 param_1)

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
      cVar2 = FUN_008042d6(param_1);
      if (cVar2 == '\0') goto LAB_008cbb74;
      bVar1 = true;
    }
    else {
LAB_008cbb74:
      bVar1 = false;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


