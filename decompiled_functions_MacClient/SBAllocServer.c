/*
 * Program: Battlefield 1942
 * Function: _SBAllocServer
 * Entry: 00270330
 * Naming: semantic
 */


undefined4 * _SBAllocServer(undefined8 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = _malloc(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar2 = _TableNew2(8,8,4,FUN_002702dc,FUN_00270300,&LAB_0027029c);
    puVar1[6] = iVar2;
    if (iVar2 == 0) {
      _free(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *(undefined1 *)(puVar1 + 5) = 0;
      *(undefined1 *)((int)puVar1 + 0x15) = 0;
      puVar1[8] = 0;
      puVar1[7] = 0;
      puVar1[4] = 0;
      *puVar1 = param_2;
      *(undefined2 *)(puVar1 + 1) = param_3;
      puVar1[2] = 0;
      *(undefined2 *)(puVar1 + 3) = 0;
    }
  }
  return puVar1;
}


