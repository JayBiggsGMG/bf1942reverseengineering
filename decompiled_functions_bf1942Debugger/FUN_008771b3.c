/*
 * Program: BF1942_r.exe
 * Function: FUN_008771b3
 * Entry: 008771b3
 * Naming: address-based
 */


void FUN_008771b3(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int *in_EDX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(param_1) {
  case 0:
    local_10 = 0xbf800000;
    goto code_r0x008771fd;
  case 1:
    local_10 = 0x3f800000;
code_r0x008771fd:
    local_8 = 0;
    break;
  case 2:
    local_10 = 0;
    local_8 = 0x3f800000;
    break;
  case 3:
    local_8 = 0xbf800000;
    local_10 = 0;
    break;
  case 4:
    local_10 = 0xbf3504f3;
    local_8 = 0x3f3504f3;
    break;
  case 5:
    local_10 = 0x3f3504f3;
    local_8 = 0xbf3504f3;
    break;
  case 6:
    local_10 = 0x3f3504f3;
    local_8 = local_10;
    break;
  case 7:
    local_10 = 0xbf3504f3;
    local_8 = local_10;
    break;
  default:
    goto LAB_00877281;
  }
  local_c = 0;
  iVar1 = (**(code **)(*in_EDX + 0x24))();
  thunk_FUN_0042ae15(iVar1 + 0x10,&local_10);
LAB_00877281:
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}


