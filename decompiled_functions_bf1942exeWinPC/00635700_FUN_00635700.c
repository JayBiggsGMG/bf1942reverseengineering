// Function: FUN_00635700
// Address: 00635700


undefined4 __thiscall
FUN_00635700(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,int param_4,uint param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  char *pcVar2;
  DWORD dwDesiredAccess;
  DWORD DVar3;
  DWORD DVar4;
  LPSECURITY_ATTRIBUTES p_Var5;
  DWORD DVar6;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(HANDLE *)(param_1 + 0x10) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(HANDLE *)(param_1 + 0x14) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(DAT_009c9508 + 0x2c) = *(int *)(DAT_009c9508 + 0x2c) + 1;
  FUN_00609220(param_2);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,param_2);
  *(uint *)(param_1 + 0x3c) = param_5;
  *(int *)(param_1 + 0xc) = param_4;
  switch(param_3) {
  case 0:
    DVar3 = 2;
    break;
  case 1:
    DVar3 = 1;
    break;
  case 2:
    DVar3 = 3;
    break;
  case 3:
    DVar3 = 4;
    break;
  default:
    goto switchD_0063576a_default;
  }
  if (param_4 == 0) {
    dwDesiredAccess = 0x80000000;
  }
  else if (param_4 == 1) {
    dwDesiredAccess = 0xc0000000;
  }
  else {
    if (param_4 != 2) {
      return 0;
    }
    dwDesiredAccess = 0x40000000;
  }
  if ((param_3 == 0) || (param_3 == 1)) {
    uVar1 = FUN_005811a0(0x5c);
    FUN_00635360(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  pvVar7 = (HANDLE)0x0;
  dwFlagsAndAttributes = 0x80;
  p_Var5 = (LPSECURITY_ATTRIBUTES)0x0;
  DVar4 = 3;
  DVar6 = dwDesiredAccess;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  pvVar7 = CreateFileA(pcVar2,DVar6,DVar4,p_Var5,DVar3,dwFlagsAndAttributes,pvVar7);
  *(HANDLE *)(param_1 + 0x10) = pvVar7;
  if (pvVar7 != (HANDLE)0xffffffff) {
    if (((param_5 & 1) != 0) && (param_4 != 2)) {
      pvVar7 = (HANDLE)0x0;
      DVar4 = 0x40000080;
      DVar6 = 3;
      p_Var5 = (LPSECURITY_ATTRIBUTES)0x0;
      DVar3 = 3;
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
      pvVar7 = CreateFileA(pcVar2,dwDesiredAccess,DVar3,p_Var5,DVar6,DVar4,pvVar7);
      *(HANDLE *)(param_1 + 0x14) = pvVar7;
      if (pvVar7 == (HANDLE)0xffffffff) {
        return 0;
      }
    }
    return 1;
  }
switchD_0063576a_default:
  return 0;
}


