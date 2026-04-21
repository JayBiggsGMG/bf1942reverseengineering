// Function: FUN_0044a410
// Address: 0044a410


void __thiscall
FUN_0044a410(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24;
  undefined4 *local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x9249247 < *(uint *)(param_1 + 8)) {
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
  iVar2 = *(int *)(param_1 + 4);
  piVar3 = (int *)FUN_0045baf0(0x2c);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = (int)param_4;
    piVar3[2] = iVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar3 + 3),param_5);
    *(undefined1 *)(piVar3 + 10) = 0;
    *(undefined1 *)((int)piVar3 + 0x29) = 0;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar3;
    **(undefined4 **)(param_1 + 4) = piVar3;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar3;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar3;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar3;
    }
  }
  else {
    *param_4 = piVar3;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar3;
    }
  }
  cVar1 = *(char *)(piVar3[1] + 0x28);
  piVar7 = piVar3;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x28) = 1;
      *param_2 = piVar3;
      return;
    }
    piVar4 = piVar7 + 1;
    piVar5 = (int *)*piVar4;
    piVar6 = *(int **)piVar5[1];
    if (piVar5 == piVar6) {
      piVar6 = (int *)((undefined4 *)piVar5[1])[2];
      if ((char)piVar6[10] == '\0') goto LAB_0044a528;
      if (piVar7 == (int *)piVar5[2]) {
        FUN_005fc570(piVar5);
        piVar7 = piVar5;
      }
      *(undefined1 *)(piVar7[1] + 0x28) = 1;
      *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
      piVar5 = *(int **)(piVar7[1] + 4);
      piVar6 = (int *)*piVar5;
      *piVar5 = piVar6[2];
      if (*(char *)(piVar6[2] + 0x29) == '\0') {
        *(int **)(piVar6[2] + 4) = piVar5;
      }
      piVar6[1] = piVar5[1];
      if (piVar5 == *(int **)(*(int *)(param_1 + 4) + 4)) {
        *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
        piVar6[2] = (int)piVar5;
      }
      else {
        piVar4 = (int *)piVar5[1];
        if (piVar5 == (int *)piVar4[2]) {
          piVar4[2] = (int)piVar6;
          piVar6[2] = (int)piVar5;
        }
        else {
          *piVar4 = (int)piVar6;
          piVar6[2] = (int)piVar5;
        }
      }
LAB_0044a60e:
      piVar5[1] = (int)piVar6;
    }
    else {
      if ((char)piVar6[10] != '\0') {
        if (piVar7 == (int *)*piVar5) {
          FUN_005fc5d0(piVar5);
          piVar7 = piVar5;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        piVar5 = *(int **)(piVar7[1] + 4);
        piVar6 = (int *)piVar5[2];
        piVar5[2] = *piVar6;
        if (*(char *)(*piVar6 + 0x29) == '\0') {
          *(int **)(*piVar6 + 4) = piVar5;
        }
        piVar6[1] = piVar5[1];
        if (piVar5 == *(int **)(*(int *)(param_1 + 4) + 4)) {
          *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
        }
        else {
          piVar4 = (int *)piVar5[1];
          if (piVar5 == (int *)*piVar4) {
            *piVar4 = (int)piVar6;
          }
          else {
            piVar4[2] = (int)piVar6;
          }
        }
        *piVar6 = (int)piVar5;
        goto LAB_0044a60e;
      }
LAB_0044a528:
      *(undefined1 *)(piVar5 + 10) = 1;
      *(undefined1 *)(piVar6 + 10) = 1;
      *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x28) = 0;
      piVar7 = *(int **)(*piVar4 + 4);
    }
    cVar1 = *(char *)(piVar7[1] + 0x28);
  } while( true );
}


