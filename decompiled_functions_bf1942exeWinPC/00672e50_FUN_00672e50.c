// Function: FUN_00672e50
// Address: 00672e50


undefined1 __thiscall FUN_00672e50(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  piVar6 = (int *)0x0;
  if ((char)param_2 == '\0') {
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00672eaf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"cache/block.dat");
    uVar8 = 2;
    uVar7 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"cache/block.dat");
    uVar8 = 0;
    uVar7 = 2;
  }
  piVar6 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(local_1c,uVar7,uVar8,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
LAB_00672eaf:
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)*piVar1;
  bVar3 = true;
  while (piVar2 != piVar1) {
    cVar4 = (**(code **)(*(int *)piVar2[10] + 0x4c))(param_2,piVar6);
    if ((cVar4 == '\0') || (!bVar3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    FUN_006022e0();
    piVar1 = *(int **)(param_1 + 0xc);
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))(param_2,piVar6);
  if ((cVar4 == '\0') || (!bVar3)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  return uVar5;
}


