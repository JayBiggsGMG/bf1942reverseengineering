/*
 * Program: Battlefield 1942
 * Function: _lzo1f_1_compress
 * Entry: 003817a8
 * Naming: semantic
 */


undefined8 _lzo1f_1_compress(undefined1 *param_1,ulonglong param_2,undefined1 *param_3,int *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if ((param_2 & 0xffffffff) == 0) {
    *param_4 = 0;
  }
  else if ((param_2 & 0xffffffff) < 0xb) {
    *param_3 = (char)param_2;
    puVar2 = param_3 + 1;
    do {
      uVar1 = *param_1;
      param_2 = param_2 - 1;
      param_1 = param_1 + 1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
    } while (param_2 != 0);
    *param_4 = (int)puVar2 - (int)param_3;
  }
  else {
    uVar3 = FUN_003811b4();
  }
  if ((int)uVar3 == 0) {
    param_3 = param_3 + *param_4;
    *param_3 = 0xe1;
    param_3[1] = 0;
    param_3[2] = 0;
    *param_4 = *param_4 + 3;
  }
  return uVar3;
}


