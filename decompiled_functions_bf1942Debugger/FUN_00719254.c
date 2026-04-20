/*
 * Program: BF1942_r.exe
 * Function: FUN_00719254
 * Entry: 00719254
 * Naming: address-based
 */


undefined4 FUN_00719254(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  FUN_006ba7a0();
  FUN_006bb0eb(8);
  FUN_006bb0eb(8);
  FUN_006ba7a0();
  FUN_00718c00();
  FUN_00705e93();
  FUN_00718c8d();
  FUN_00718c00();
  FUN_00718c8d();
  FUN_00718c00();
  FUN_00718d1d();
  FUN_00718c8d();
  FUN_007185fc();
  FUN_006ba7a0();
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 != *(int *)(in_ECX + 0x20)) {
    do {
      cVar1 = FUN_00718eaf(param_1,iVar2);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = iVar2 + 0x4c;
    } while (iVar2 != *(int *)(in_ECX + 0x20));
  }
  return 1;
}


