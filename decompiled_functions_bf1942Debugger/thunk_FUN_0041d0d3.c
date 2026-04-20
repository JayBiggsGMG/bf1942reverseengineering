/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d0d3
 * Entry: 004056eb
 * Naming: address-based
 */


void thunk_FUN_0041d0d3(int *param_1,char param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  undefined **appuStack_44 [9];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (0x71c71c5 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"map/set<T> too long");
    thunk_FUN_004179ae(abStack_20);
    appuStack_44[0] = &PTR_LAB_00af412c;
    std::exception::_Raise((exception *)appuStack_44);
    appuStack_44[0] = &PTR_LAB_00af412c;
    thunk_FUN_004179d9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  piVar2 = (int *)thunk_FUN_0041c1c7(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4)
                                     ,param_4,0);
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
      goto LAB_0041d212;
    }
    param_3[2] = (int)piVar2;
    iVar3 = *(int *)(in_ECX + 4);
    if (param_3 != *(int **)(iVar3 + 8)) goto LAB_0041d212;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_0041d212:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 0x30) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x30) = 1;
        *param_1 = (int)piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[0xc] == '\0') {
LAB_0041d196:
        *(undefined1 *)(piVar1 + 0xc) = 1;
        *(undefined1 *)(piVar5 + 0xc) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x30) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          thunk_FUN_0041bc80(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x30) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x30) = 0;
        thunk_FUN_0041bcd2(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[0xc] == '\0') goto LAB_0041d196;
    if (piVar6 == (int *)*piVar1) {
      thunk_FUN_0041bcd2(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x30) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x30) = 0;
    thunk_FUN_0041bc80(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}


