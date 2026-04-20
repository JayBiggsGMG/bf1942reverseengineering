/*
 * Program: BF1942_r.exe
 * Function: FUN_0071c944
 * Entry: 0071c944
 * Naming: address-based
 */


void FUN_0071c944(int *param_1,char param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  undefined **local_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0x15555553 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"map/set<T> too long");
    thunk_FUN_004179ae(local_20);
    local_44[0] = &PTR_LAB_00af412c;
    std::exception::_Raise((exception *)local_44);
    local_44[0] = &PTR_LAB_00af412c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar2 = (int *)FUN_0071bd53(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),
                               param_4,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  piVar6 = piVar2;
  if (param_3 == *(int **)(in_ECX + 4)) {
    (*(int **)(in_ECX + 4))[1] = (int)piVar2;
    **(int **)(in_ECX + 4) = (int)piVar2;
    iVar3 = *(int *)(in_ECX + 4);
  }
  else {
    if (param_2 != '\0') {
      *param_3 = (int)piVar2;
      if (param_3 == (int *)**(int **)(in_ECX + 4)) {
        **(int **)(in_ECX + 4) = (int)piVar2;
      }
      goto LAB_0071ca83;
    }
    param_3[2] = (int)piVar2;
    iVar3 = *(int *)(in_ECX + 4);
    if (param_3 != *(int **)(iVar3 + 8)) goto LAB_0071ca83;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_0071ca83:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 0x18) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x18) = 1;
        *param_1 = (int)piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[6] == '\0') {
LAB_0071ca07:
        *(undefined1 *)(piVar1 + 6) = 1;
        *(undefined1 *)(piVar5 + 6) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x18) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_0071b22d(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x18) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x18) = 0;
        FUN_0071ab3f(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[6] == '\0') goto LAB_0071ca07;
    if (piVar6 == (int *)*piVar1) {
      FUN_0071ab3f(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x18) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x18) = 0;
    FUN_0071b22d(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}


