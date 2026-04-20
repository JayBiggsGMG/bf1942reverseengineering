/*
 * Program: BF1942_r.exe
 * Function: FUN_009687b2
 * Entry: 009687b2
 * Naming: address-based
 */


char FUN_009687b2(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_00968483(*param_2);
  cVar2 = cVar1 != '\0';
  cVar1 = FUN_00968483(param_2[1]);
  if (cVar1 != '\0') {
    cVar2 = cVar2 + '\x01';
  }
  cVar1 = FUN_00968483(param_2[2]);
  if (cVar1 != '\0') {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


