/*
 * Program: BF1942_r.exe
 * Function: FUN_0051f2fe
 * Entry: 0051f2fe
 * Naming: address-based
 */


void FUN_0051f2fe(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined **local_2c [2];
  undefined4 local_24;
  undefined1 local_20;
  byte local_1f;
  undefined1 local_1e;
  char local_1d;
  undefined4 local_17;
  int local_13;
  int *local_c;
  int local_8;
  
  pcVar2 = param_1;
  local_24 = 0;
  iVar6 = *(int *)(param_1 + 0x38);
  local_2c[0] = &PTR_LAB_00b35a10;
  local_8 = iVar6;
  FUN_0051db84(param_2);
  if (*param_1 == '\0') {
    return;
  }
  iVar5 = FUN_0051e4a5();
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  if (((iVar6 == 1) || (iVar6 == 2)) &&
     (iVar6 = (**(code **)(*DAT_00c285dc + 0x18))(uVar1), iVar6 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"Vote failed: Target not found");
    (**(code **)(local_c[0x51] + 0x178))(0xffffffff,local_68,0,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"BFMultiPlayer\\serverAdmin.cpp");
    iVar6 = FUN_006018db(2,local_68,0x2d0,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "player not found");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x40);
    cVar3 = FUN_0051e4f2();
    cVar4 = '\x01' - (cVar3 != '\0');
    cVar3 = *param_1;
    param_1._3_1_ = cVar4;
    if (((cVar3 != '\0') && (cVar3 = FUN_0051db87(), cVar3 != '\0')) &&
       (iVar6 <= **(int **)(iVar5 + 4))) {
      param_1._3_1_ = '\0';
    }
    if (param_1._3_1_ != '\0') {
      return;
    }
    *pcVar2 = '\0';
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    local_13 = local_8;
    param_2._0_1_ = (undefined1)uVar1;
    local_20 = (undefined1)param_2;
    local_1f = **(byte **)(iVar5 + 4);
    local_1e = *(undefined1 *)(*(int *)(iVar5 + 4) + 4);
    uVar7 = (uint)local_1f;
    if ((int)uVar7 < iVar6) {
      local_1d = (char)iVar6 - **(char **)(iVar5 + 4);
      local_17 = 1;
    }
    else {
      local_1d = '\0';
      local_17 = 2;
    }
    uVar9 = 0;
    uVar8 = FUN_0051dc93(local_2c);
    FUN_00780178(uVar8,uVar9);
    (**(code **)(*local_c + 0x158))(local_2c,1);
    if ((int)uVar7 < iVar6) {
      return;
    }
    if (local_8 == 0) {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"Round");
    (**(code **)(local_c[0x51] + 0x230))(uVar1,local_48);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


