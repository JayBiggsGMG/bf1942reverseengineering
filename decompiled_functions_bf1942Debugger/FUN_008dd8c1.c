/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd8c1
 * Entry: 008dd8c1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008dd8c1(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  undefined1 local_20 [20];
  char local_c;
  int local_8;
  
  local_8 = in_ECX;
  cVar3 = FUN_0080416c();
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"pos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIPathFinding\\StrategicMap.cpp");
    FUN_006018db(3,local_24,0x371,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  piVar4 = (int *)FUN_008d2508();
  iVar5 = (**(code **)(*piVar4 + 0xc))(param_1);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))(param_1);
    if (iVar5 == 3) {
      iVar5 = FUN_0089f3f7(param_1);
      if ((*(byte *)(iVar5 + 4) & 0x40) == 0) {
        iVar5 = 3;
      }
      else {
        if ((_DAT_00d38340 & 1) == 0) {
          _DAT_00d38340 = _DAT_00d38340 | 1;
          FUN_008a0e61(0x1000);
          _atexit((_func_4879 *)&LAB_00af00a2);
        }
        FUN_0081db3e();
        uVar1 = param_1[2];
        uVar2 = *param_1;
        uVar6 = FUN_0089f238(3);
        uVar7 = FUN_0089f1bc(3);
        FUN_008dc491(*(undefined4 *)(local_8 + 0x24),uVar2 & 0xffffffc0,uVar1 & 0xffffffc0,uVar7,
                     uVar6);
        FUN_008dd6a0(0x40,0x40,local_20,local_20,&DAT_00d38338);
        iVar5 = (uint)(local_c != '\0') * 4 + -1;
      }
    }
  }
  else {
    iVar5 = -1;
  }
  return iVar5;
}


