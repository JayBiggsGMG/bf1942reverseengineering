/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterIN11GameDisplay3ResESt4lessIS1_ESaIS1_EE9find_leafIS1_EEPNS5_4nodeERKT_RS9_Ru7__bool8SO_
 * Entry: 007e7edc
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterIN11GameDisplay3ResESt4lessIS1_ESaIS1_EE9find_leafIS1_EEPNS5_4nodeERKT_RS9_Ru7__bool8SO_
          (int param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4,
          undefined1 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_3 = 0;
  puVar3 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar2 = (undefined4 *)(param_1 + 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    cVar1 = FUN_0000728c(param_2,puVar3 + 3);
    puVar2 = puVar3;
    if (cVar1 == '\0') {
      *param_3 = puVar3;
      puVar3 = (undefined4 *)puVar3[1];
      *param_4 = 0;
      *param_5 = 0;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
      *param_4 = 1;
    }
  }
  return puVar2;
}


