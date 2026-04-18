// Function: FUN_0054d890
// Address: 0054d890


void __thiscall FUN_0054d890(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  cVar3 = FUN_00536420();
  if (cVar3 == '\0') {
    puVar4 = (undefined4 *)FUN_007fd420();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a9420 + 0x74))(param_2);
    uVar6 = std::operator+(abStack_1c,pbVar5);
    FUN_00411970(uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    cVar3 = FUN_007fb1c0();
    if (cVar3 == '\0') {
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      puVar4 = (undefined4 *)0x0;
    }
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    piVar7 = (int *)FUN_0045baf0(0xc);
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar1;
      piVar7[1] = iVar2;
      piVar7[2] = (int)puVar4;
    }
    FUN_0056e820(1);
    *(int **)(iVar1 + 4) = piVar7;
    *(int **)piVar7[1] = piVar7;
  }
  return;
}


