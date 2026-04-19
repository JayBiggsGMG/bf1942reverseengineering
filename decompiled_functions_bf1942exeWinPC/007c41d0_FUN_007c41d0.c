// Function: FUN_007c41d0
// Address: 007c41d0


int __thiscall FUN_007c41d0(int param_1,int *param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_12c;
  char local_125;
  int local_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  undefined1 local_e8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_12c = 0;
  local_124 = 0;
  switch((int)param_3 >> 2) {
  case 0:
    local_125 = FUN_007c3f10(param_2,param_2[1],param_3 & 3);
    local_12c = 0x40;
    break;
  case 1:
    local_125 = FUN_007c3f60(param_2,param_2[1],param_3 & 3);
    local_124 = 0x40;
    break;
  case 2:
    local_125 = FUN_007c3fb0(*param_2,param_2[1],param_2[2],param_2[1],param_3 & 3);
    local_12c = -0x40;
    break;
  case 3:
    local_125 = FUN_007c4040(*param_2,param_2[1],param_2[2],param_2[1],param_3 & 3);
    local_124 = -0x40;
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104,"");
    iVar2 = FUN_005821a0(4,local_104,0,local_120);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"AStarStrategicSearch::newPositionAndCost switch default");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  }
  if (local_125 != '\0') {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    *param_4 = *param_4 + local_124;
    param_4[2] = param_4[2] + local_12c;
    piVar4 = (int *)FUN_0079b150(local_e8,param_4,param_3 & 3);
    *param_4 = *piVar4;
    param_4[1] = piVar4[1];
    param_4[2] = piVar4[2];
    param_4[1] = param_3 & 3;
    iVar2 = *param_4;
    if ((*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x28)) ||
       ((*(int *)(param_1 + 0x1c) <= iVar2 && (iVar2 < *(int *)(param_1 + 0x28))))) {
      iVar1 = param_4[2];
      if ((*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x30)) ||
         ((*(int *)(param_1 + 0x24) <= iVar1 && (iVar1 < *(int *)(param_1 + 0x30))))) {
        uVar5 = iVar1 - *(int *)(param_1 + 0x48);
        uVar7 = (int)uVar5 >> 0x1f;
        uVar6 = iVar2 - *(int *)(param_1 + 0x40);
        uVar8 = (int)uVar6 >> 0x1f;
        *param_5 = ((uVar5 ^ uVar7) - uVar7) + ((uVar6 ^ uVar8) - uVar8);
        uVar5 = param_4[2] - param_2[2] >> 0x1f;
        uVar6 = *param_4 - *param_2 >> 0x1f;
        return ((*param_4 - *param_2 ^ uVar6) - uVar6) + ((param_4[2] - param_2[2] ^ uVar5) - uVar5)
        ;
      }
    }
  }
  return *(int *)(param_1 + 8);
}


