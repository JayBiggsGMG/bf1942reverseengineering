// Original: ServerNew
// Cleaned: ServerNew
// Address: 0x08116960


undefined4 * ServerNew(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = malloc(0x14);
  *puVar1 = param_1;
  *(undefined2 *)(puVar1 + 1) = param_2;
  *(undefined2 *)((int)puVar1 + 6) = 9999;
  puVar1[2] = param_3;
  switch(param_3) {
  case 0:
    uVar2 = 4;
    break;
  case 1:
    uVar2 = 6;
    break;
  case 2:
  case 3:
    uVar2 = 8;
    break;
  default:
    uVar2 = 8;
    uVar3 = 4;
    goto LAB_081169aa;
  }
  uVar3 = 2;
LAB_081169aa:
  uVar2 = TableNew2(8,uVar2,uVar3,KeyValHashKeyP,KeyValCompareKeyP,0,param_3,param_3);
  puVar1[3] = uVar2;
  puVar1[4] = param_4;
  return puVar1;
}

