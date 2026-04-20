/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b913
 * Entry: 0065b913
 * Naming: address-based
 */


void FUN_0065b913(undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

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
  
  if (0x30c30c1 < *(uint *)(in_ECX + 8)) {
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
  piVar2 = (int *)thunk_FUN_00494e6c(100);
  if (piVar2 != (int *)0x0) {
    FUN_0065ba87(local_8,param_3,local_8,param_4,0);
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
      goto LAB_0065ba65;
    }
    param_3[2] = piVar2;
    iVar3 = *(int *)(in_ECX + 4);
    if (param_3 != *(undefined4 **)(iVar3 + 8)) goto LAB_0065ba65;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_0065ba65:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 0x60) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x60) = 1;
        *param_1 = piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[0x18] == '\0') {
LAB_0065b9e9:
        *(undefined1 *)(piVar1 + 0x18) = 1;
        *(undefined1 *)(piVar5 + 0x18) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x60) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_0064f9f5(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x60) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x60) = 0;
        FUN_0064fa37(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[0x18] == '\0') goto LAB_0065b9e9;
    if (piVar6 == (int *)*piVar1) {
      FUN_0064fa37(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x60) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x60) = 0;
    FUN_0064f9f5(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}


