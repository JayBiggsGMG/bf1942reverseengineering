// Function: FUN_0056f530
// Address: 0056f530


void __thiscall FUN_0056f530(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if ((char)param_2[0x47] == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(char *)&PTR_LAB_006e7572_1_008fc6e8);
    (**(code **)(*param_2 + 0x2c))();
    cVar3 = FUN_00580f50();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (cVar3 == '\0') goto LAB_0056f587;
  }
  *(int *)(param_1 + 0x14) = param_2[0x48];
LAB_0056f587:
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  piVar4 = (int *)FUN_0045baf0(0xc);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar1;
    piVar4[1] = iVar2;
    piVar4[2] = (int)param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}


