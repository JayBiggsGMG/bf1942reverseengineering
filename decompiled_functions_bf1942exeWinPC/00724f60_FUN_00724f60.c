// Function: FUN_00724f60
// Address: 00724f60


undefined4 __thiscall
FUN_00724f60(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_38,".raw");
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  FUN_00724e90(&local_44,&local_50);
  FUN_00583840();
  uVar9 = 0;
  uVar8 = 1;
  uVar7 = 0;
  uVar2 = std::operator+(local_1c,param_2);
  cVar1 = FUN_00583a20(uVar2,uVar7,uVar8,uVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 == '\0') {
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  FUN_005839d0(*(undefined4 *)(param_1 + 0x18));
  FUN_005839d0(*(undefined4 *)(param_1 + 0x20));
  FUN_005839d0(*(undefined4 *)(param_1 + 0x10));
  FUN_005839d0(*(undefined4 *)(param_1 + 0x2c));
  FUN_005839d0(*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  }
  FUN_005839d0(iVar3);
  puVar5 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar5 != *(undefined4 **)(param_1 + 0x40)) {
    do {
      FUN_005839d0(*(undefined4 *)*puVar5);
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(param_1 + 0x40));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14) << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) {
    do {
      for (piVar4 = *(int **)(param_1 + 0x3c); piVar4 != *(int **)(param_1 + 0x40);
          piVar4 = piVar4 + 1) {
        if (*piVar4 == *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4)) {
          iVar6 = (int)piVar4 - (int)*(int **)(param_1 + 0x3c) >> 2;
          goto LAB_007250c6;
        }
      }
      iVar6 = -1;
LAB_007250c6:
      FUN_005839d0(iVar6);
      if (iVar6 < 0) {
        FUN_005838a0(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar3 * 4),
                     *(int *)(param_1 + 4) << 2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x14) << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f));
  }
  FUN_00583870();
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


