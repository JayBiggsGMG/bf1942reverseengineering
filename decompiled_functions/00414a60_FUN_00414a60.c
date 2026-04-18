// Function: FUN_00414a60
// Address: 00414a60


void __thiscall
FUN_00414a60(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24;
  undefined4 *local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"map/set<T> too long");
    local_20 = &DAT_008c37b8;
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_40);
    local_24 = &PTR_FUN_008c37c0;
    std::exception::_Raise((exception *)&local_24);
    local_24 = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    local_24 = (undefined **)_vftable__exref;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  piVar6 = (int *)FUN_0045baf0(0x30);
  if (piVar6 != (int *)0x0) {
    FUN_00414c30(uVar2,param_4,uVar2,param_5,0);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar6;
    **(undefined4 **)(param_1 + 4) = piVar6;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar6;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar6;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar6;
    }
  }
  else {
    *param_4 = piVar6;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar6;
    }
  }
  cVar1 = *(char *)(piVar6[1] + 0x2c);
  piVar8 = piVar6;
  while (cVar1 == '\0') {
    piVar7 = piVar8 + 1;
    piVar3 = (int *)*piVar7;
    piVar4 = *(int **)piVar3[1];
    if (piVar3 == piVar4) {
      iVar5 = ((undefined4 *)piVar3[1])[2];
      if (*(char *)(iVar5 + 0x2c) == '\0') {
        *(undefined1 *)(piVar3 + 0xb) = 1;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x2c) = 0;
        piVar8 = *(int **)(*piVar7 + 4);
      }
      else {
        if (piVar8 == (int *)piVar3[2]) {
          FUN_007209e0(piVar3);
          piVar8 = piVar3;
        }
        *(undefined1 *)(piVar8[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x2c) = 0;
        FUN_00720920(*(undefined4 *)(piVar8[1] + 4));
      }
    }
    else if ((char)piVar4[0xb] == '\0') {
      *(undefined1 *)(piVar3 + 0xb) = 1;
      *(undefined1 *)(piVar4 + 0xb) = 1;
      *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x2c) = 0;
      piVar8 = *(int **)(*piVar7 + 4);
    }
    else {
      if (piVar8 == (int *)*piVar3) {
        FUN_00720920(piVar3);
        piVar8 = piVar3;
      }
      *(undefined1 *)(piVar8[1] + 0x2c) = 1;
      *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x2c) = 0;
      FUN_007209e0(*(undefined4 *)(piVar8[1] + 4));
    }
    cVar1 = *(char *)(piVar8[1] + 0x2c);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x2c) = 1;
  *param_2 = piVar6;
  return;
}


