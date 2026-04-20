/*
 * Program: BF1942_r.exe
 * Function: FUN_007129e5
 * Entry: 007129e5
 * Naming: address-based
 */


void FUN_007129e5(undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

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
  
  if (0x2e8ba2c < *(uint *)(in_ECX + 8)) {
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
  piVar2 = (int *)thunk_FUN_00494e6c(0x68);
  if (piVar2 != (int *)0x0) {
    FUN_00712b59(local_8,param_3,local_8,param_4,0);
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
      goto LAB_00712b37;
    }
    param_3[2] = piVar2;
    iVar3 = *(int *)(in_ECX + 4);
    if (param_3 != *(undefined4 **)(iVar3 + 8)) goto LAB_00712b37;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_00712b37:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 100) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 100) = 1;
        *param_1 = piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[0x19] == '\0') {
LAB_00712abb:
        *(undefined1 *)(piVar1 + 0x19) = 1;
        *(undefined1 *)(piVar5 + 0x19) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 100) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_00711358(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 100) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 100) = 0;
        FUN_0071139a(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[0x19] == '\0') goto LAB_00712abb;
    if (piVar6 == (int *)*piVar1) {
      FUN_0071139a(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 100) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 100) = 0;
    FUN_00711358(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}


