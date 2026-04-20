/*
 * Program: BF1942_r.exe
 * Function: FUN_0057526f
 * Entry: 0057526f
 * Naming: address-based
 */


undefined4 FUN_0057526f(undefined4 param_1,int param_2)

{
  char cVar1;
  int *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*in_ECX + param_2 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    cVar1 = FUN_00574eba(puVar2 + 1,param_1);
    if (cVar1 != '\0') break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return 1;
}


