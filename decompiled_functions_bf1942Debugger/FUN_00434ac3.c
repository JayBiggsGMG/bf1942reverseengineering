/*
 * Program: BF1942_r.exe
 * Function: FUN_00434ac3
 * Entry: 00434ac3
 * Naming: address-based
 */


void FUN_00434ac3(undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  undefined **local_48 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  if (0x7fffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"map/set<T> too long");
    thunk_FUN_004179ae(local_24);
    local_48[0] = &PTR_LAB_00af412c;
    std::exception::_Raise((exception *)local_48);
    local_48[0] = &PTR_LAB_00af412c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  local_8 = *(undefined4 *)(in_ECX + 4);
  piVar2 = (int *)thunk_FUN_00494e6c(0x30);
  if (piVar2 != (int *)0x0) {
    thunk_FUN_00434d3b(local_8,param_3,local_8,param_4,0);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  piVar6 = piVar2;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar2;
    **(undefined4 **)(in_ECX + 4) = piVar2;
    iVar3 = *(int *)(in_ECX + 4);
  }
  else {
    if (param_2 != '\0') {
      *param_3 = piVar2;
      if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
        **(int **)(in_ECX + 4) = (int)piVar2;
      }
      goto LAB_00434c15;
    }
    param_3[2] = piVar2;
    iVar3 = *(int *)(in_ECX + 4);
    if (param_3 != *(undefined4 **)(iVar3 + 8)) goto LAB_00434c15;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_00434c15:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 0x2c) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x2c) = 1;
        *param_1 = piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[0xb] == '\0') {
LAB_00434b99:
        *(undefined1 *)(piVar1 + 0xb) = 1;
        *(undefined1 *)(piVar5 + 0xb) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x2c) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          thunk_FUN_00434c94(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x2c) = 0;
        thunk_FUN_00434ce6(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[0xb] == '\0') goto LAB_00434b99;
    if (piVar6 == (int *)*piVar1) {
      thunk_FUN_00434ce6(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x2c) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x2c) = 0;
    thunk_FUN_00434c94(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}


