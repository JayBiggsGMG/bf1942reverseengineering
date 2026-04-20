/*
 * Program: Battlefield 1942
 * Function: _inflate_trees_bits
 * Entry: 00363700
 * Naming: semantic
 */


undefined8
_inflate_trees_bits(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                   int param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),0x13,4);
  if (lVar1 == 0) {
    uVar2 = 0xfffffffffffffffc;
  }
  else {
    uVar2 = FUN_003631e8(param_1,0x13,0x13,0,0,param_3,param_2,param_4);
    if ((int)uVar2 == -3) {
      *(char **)(param_5 + 0x18) = "oversubscribed dynamic bit lengths tree";
    }
    else if (((int)uVar2 == -5) || (*param_2 == 0)) {
      *(char **)(param_5 + 0x18) = "incomplete dynamic bit lengths tree";
      uVar2 = 0xfffffffffffffffd;
    }
    (**(code **)(param_5 + 0x24))(*(undefined4 *)(param_5 + 0x28),lVar1);
  }
  return uVar2;
}


