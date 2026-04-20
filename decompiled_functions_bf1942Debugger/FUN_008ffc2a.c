/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffc2a
 * Entry: 008ffc2a
 * Naming: address-based
 */


void FUN_008ffc2a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  switch(*param_4) {
  case 1:
    uVar3 = param_4[1];
    iVar1 = *in_ECX;
    uVar2 = FUN_00921ea8();
    uVar3 = FUN_00921ea8(uVar3,uVar2);
    (**(code **)(iVar1 + 0x74))(param_1,param_2,param_3,uVar3);
    break;
  case 2:
    iVar1 = *in_ECX;
    uVar3 = FUN_00921ea8(param_4[1]);
    (**(code **)(iVar1 + 0x78))(param_1,param_2,param_3,uVar3);
    break;
  case 3:
    iVar1 = *in_ECX;
    uVar3 = FUN_00921ea8(param_4[1]);
    (**(code **)(iVar1 + 0x7c))(param_1,param_2,param_3,uVar3);
    break;
  case 4:
    uVar3 = param_4[1];
    iVar1 = *in_ECX;
    uVar2 = FUN_00921ea8();
    uVar3 = FUN_00921ea8(uVar3,uVar2);
    (**(code **)(iVar1 + 0x80))(param_1,param_2,param_3,uVar3);
    break;
  default:
    (**(code **)(*in_ECX + 0x70))(param_1,param_4);
    break;
  case 7:
    (**(code **)(*in_ECX + 0xb4))(param_1,param_2,param_3);
    break;
  case 8:
    (**(code **)(*in_ECX + 0xb8))(param_1,param_2,param_3);
    break;
  case 9:
    (**(code **)(*in_ECX + 0x8c))(param_1,param_2,param_3);
    break;
  case 10:
    (**(code **)(*in_ECX + 0x90))(param_1,param_2,param_3);
    break;
  case 0xb:
    (**(code **)(*in_ECX + 0x94))(param_1,param_2,param_3);
    break;
  case 0xc:
    (**(code **)(*in_ECX + 0x98))(param_1,param_2,param_3);
    break;
  case 0xd:
    (**(code **)(*in_ECX + 0xa4))(param_1,param_2,param_3);
    break;
  case 0xe:
    (**(code **)(*in_ECX + 0xb0))(param_1,param_2,param_3);
    break;
  case 0xf:
    (**(code **)(*in_ECX + 0x9c))(param_1,param_2,param_3);
    break;
  case 0x10:
    (**(code **)(*in_ECX + 0xa0))(param_1,param_2,param_3);
    break;
  case 0x11:
    (**(code **)(*in_ECX + 0xa8))(param_1,param_2,param_3);
    break;
  case 0x12:
    (**(code **)(*in_ECX + 0xac))(param_1,param_2,param_3);
    break;
  case 0x14:
    (**(code **)(*in_ECX + 0xc0))(param_1,param_2,param_3);
    break;
  case 0x15:
    (**(code **)(*in_ECX + 0xbc))(param_1,param_2,param_3);
  }
  return;
}


