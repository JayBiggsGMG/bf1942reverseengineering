/*
 * Program: Battlefield 1942
 * Function: _inflate_trees_dynamic
 * Entry: 003637f8
 * Naming: semantic
 */


longlong _inflate_trees_dynamic
                   (ulonglong param_1,undefined8 param_2,longlong param_3,int *param_4,int *param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int in_stack_00000038;
  
  lVar1 = (**(code **)(in_stack_00000038 + 0x20))(*(undefined4 *)(in_stack_00000038 + 0x28),0x120,4)
  ;
  if (lVar1 == 0) {
    lVar2 = -4;
  }
  else {
    lVar2 = FUN_003631e8(param_3,param_1,0x101,&DAT_007e4384,&DAT_007e4400,param_6,param_4,param_8);
    if ((lVar2 == 0) && (*param_4 != 0)) {
      lVar2 = FUN_003631e8(param_3 + (param_1 & 0x3fffffff) * 4,param_2,0,&DAT_007e4480,
                           &DAT_007e44f8,param_7,param_5,param_8);
      if ((lVar2 == 0) && ((*param_5 != 0 || ((param_1 & 0xffffffff) < 0x102)))) {
        (**(code **)(in_stack_00000038 + 0x24))(*(undefined4 *)(in_stack_00000038 + 0x28),lVar1);
        lVar2 = 0;
      }
      else {
        iVar3 = (int)lVar2;
        if (iVar3 == -3) {
          *(char **)(in_stack_00000038 + 0x18) = "oversubscribed distance tree";
        }
        else if (iVar3 == -5) {
          *(char **)(in_stack_00000038 + 0x18) = "incomplete distance tree";
          lVar2 = -3;
        }
        else if (iVar3 != -4) {
          *(char **)(in_stack_00000038 + 0x18) = "empty distance tree with lengths";
          lVar2 = -3;
        }
        (**(code **)(in_stack_00000038 + 0x24))(*(undefined4 *)(in_stack_00000038 + 0x28),lVar1);
      }
    }
    else {
      if ((int)lVar2 == -3) {
        *(char **)(in_stack_00000038 + 0x18) = "oversubscribed literal/length tree";
      }
      else if ((int)lVar2 != -4) {
        *(char **)(in_stack_00000038 + 0x18) = "incomplete literal/length tree";
        lVar2 = -3;
      }
      (**(code **)(in_stack_00000038 + 0x24))(*(undefined4 *)(in_stack_00000038 + 0x28),lVar1);
    }
  }
  return lVar2;
}


