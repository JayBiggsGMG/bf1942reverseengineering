// Original: ciAddLISTFilter
// Cleaned: ciAddLISTFilter
// Address: 0x08105D10


void ciAddLISTFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    ciAddFilter(param_1,0,0,0,param_2,param_3,param_4,puVar1);
  }
  return;
}

