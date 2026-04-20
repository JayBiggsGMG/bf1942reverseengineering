/*
 * Program: BF1942_r.exe
 * Function: FUN_0090adaf
 * Entry: 0090adaf
 * Naming: address-based
 */


undefined1 FUN_0090adaf(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  *param_2 = 0;
  cVar1 = FUN_0090a011((int)&param_2 + 2,"Ushort");
  uVar2 = 0;
  if (cVar1 != '\0') {
    if (param_2._2_2_ != 0) {
      FUN_0090059b();
    }
    uVar2 = 1;
  }
  return uVar2;
}


