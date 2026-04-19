// Function: FUN_00672720
// Address: 00672720


int * __thiscall FUN_00672720(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_retaddr;
  char cVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [188];
  byte bStack_20;
  
  if (*(char *)(param_1 + 7) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "beginBlockCluster() was called before");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*(int *)*param_1 + 8))(DAT_00914b50);
  piVar4 = (int *)(**(code **)(*piVar3 + 0x1e4))(param_1,unaff_retaddr,param_2,param_3);
  cVar7 = (char)((uint)unaff_retaddr >> 0x18);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(DAT_00914b54);
    piVar5 = (int *)(**(code **)(*(int *)param_1[5] + 0x54))(piVar4);
    if (piVar5 == (int *)0x0) {
      iVar2 = *piVar3;
      uVar6 = (**(code **)(*piVar4 + 0x1c))();
      uVar6 = (**(code **)(*piVar4 + 0x18))(uVar6);
      piVar5 = (int *)(**(code **)(iVar2 + 0x1dc))(param_1,param_1[5],param_1[1],uVar6);
      param_2 = CONCAT13(1,(int3)param_2);
    }
    cVar1 = (**(code **)(*piVar5 + 0x30))(piVar4);
    if (cVar1 != '\0') {
      if (cVar7 != '\0') {
        (**(code **)(*(int *)param_1[5] + 100))(piVar5);
      }
      (**(code **)(*(int *)param_1[5] + 0x3c))(param_2);
      if ((bStack_20 & 5) != 0) {
        *(undefined1 *)(param_1 + 0x1a) = 1;
      }
      return piVar4;
    }
    if (cVar7 != '\0') {
      (**(code **)(*piVar5 + 4))();
    }
    (**(code **)(*piVar4 + 4))();
  }
  return (int *)0x0;
}


