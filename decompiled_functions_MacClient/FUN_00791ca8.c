/*
 * Program: Battlefield 1942
 * Function: FUN_00791ca8
 * Entry: 00791ca8
 * Naming: address-based
 */


void FUN_00791ca8(undefined4 *param_1,uint param_2)

{
  undefined1 auStack_70 [44];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  
  switch(param_2) {
  case 0:
    FUN_00791bf4(param_1,"1",0);
    break;
  case 1:
    FUN_00791bf4(param_1,"2",0);
    break;
  case 2:
    FUN_00791bf4(param_1,"4",0);
    break;
  case 3:
    FUN_00791bf4(param_1,"8",0);
    break;
  case 4:
    FUN_00791bf4(param_1,"16",1);
    break;
  case 5:
    FUN_00791bf4(param_1,"32",1);
    break;
  case 6:
    FUN_00791bf4(param_1,"64",1);
    break;
  case 7:
    FUN_00791bf4(param_1,"128",2);
    break;
  case 8:
    FUN_00791bf4(param_1,"256",2);
    break;
  case 0xffffffc0:
    FUN_00791bf4(param_1,"542101086242752217003726400434970855712890625",0xffffffffffffffec);
    break;
  default:
    FUN_00791ca8(auStack_70,(int)param_2 / 2);
    FUN_007919a4(param_1,auStack_70,auStack_70);
    if ((param_2 & 1) != 0) {
      local_44 = *param_1;
      local_40 = param_1[1];
      local_3c = param_1[2];
      local_38 = param_1[3];
      local_34 = param_1[4];
      local_30 = param_1[5];
      local_2c = param_1[6];
      local_28 = param_1[7];
      local_24 = param_1[8];
      local_20 = param_1[9];
      local_1c = *(undefined2 *)(param_1 + 10);
      if ((int)param_2 < 1) {
        FUN_00791bf4(auStack_70,"5",0xffffffffffffffff);
      }
      else {
        FUN_00791bf4(auStack_70,"2",0);
      }
      FUN_007919a4(param_1,&local_44,auStack_70);
    }
    break;
  case 0xffffffcb:
    FUN_00791bf4(param_1,"11102230246251565404236316680908203125",0xfffffffffffffff0);
    break;
  case 0xffffffe0:
    FUN_00791bf4(param_1,"23283064365386962890625",0xfffffffffffffff6);
    break;
  case 0xfffffff0:
    FUN_00791bf4(param_1,"152587890625",0xfffffffffffffffb);
    break;
  case 0xfffffff8:
    FUN_00791bf4(param_1,"390625",0xfffffffffffffffd);
    break;
  case 0xfffffff9:
    FUN_00791bf4(param_1,"78125",0xfffffffffffffffd);
    break;
  case 0xfffffffa:
    FUN_00791bf4(param_1,"15625",0xfffffffffffffffe);
    break;
  case 0xfffffffb:
    FUN_00791bf4(param_1,"3125",0xfffffffffffffffe);
    break;
  case 0xfffffffc:
    FUN_00791bf4(param_1,"625",0xfffffffffffffffe);
    break;
  case 0xfffffffd:
    FUN_00791bf4(param_1,"125",0xffffffffffffffff);
    break;
  case 0xfffffffe:
    FUN_00791bf4(param_1,"25",0xffffffffffffffff);
    break;
  case 0xffffffff:
    FUN_00791bf4(param_1,"5",0xffffffffffffffff);
  }
  return;
}


