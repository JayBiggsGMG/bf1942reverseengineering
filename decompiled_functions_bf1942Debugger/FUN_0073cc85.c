/*
 * Program: BF1942_r.exe
 * Function: FUN_0073cc85
 * Entry: 0073cc85
 * Naming: address-based
 */


undefined4 FUN_0073cc85(uint *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar4 = *param_1 % (uint)in_ECX[1];
  cVar1 = FUN_0073c306(param_1,uVar4);
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)thunk_FUN_00494e6c(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = *(undefined4 *)(*in_ECX + uVar4 * 4);
      puVar3[1] = *param_1;
      puVar3[2] = *param_2;
    }
    *(undefined4 **)(*in_ECX + uVar4 * 4) = puVar3;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


