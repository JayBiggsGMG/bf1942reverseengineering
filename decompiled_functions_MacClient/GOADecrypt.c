/*
 * Program: Battlefield 1942
 * Function: _GOADecrypt
 * Entry: 0026f060
 * Naming: semantic
 */


void _GOADecrypt(undefined8 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar1 = _GOADecryptByte(param_1,*param_2);
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


