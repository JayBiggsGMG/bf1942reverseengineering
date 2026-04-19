// Function: FUN_006483d0
// Address: 006483d0


void __thiscall
FUN_006483d0(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"map/set<T> too long");
    std::exception::exception((exception *)local_24,"unknown");
    local_24[0] = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,local_40);
    local_24[0] = &PTR_FUN_008c37c0;
    std::exception::_Raise((exception *)local_24);
    local_24[0] = &PTR_FUN_008c37ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::exception::~exception((exception *)local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar2 = *(int *)(param_1 + 4);
  piVar4 = (int *)FUN_0045baf0(0x30);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar2;
    piVar4[2] = iVar2;
    piVar4[1] = (int)param_4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar4 + 3),param_5);
    puVar3 = *(undefined4 **)(param_5 + 0x1c);
    piVar4[10] = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)();
    }
    *(undefined1 *)(piVar4 + 0xb) = 0;
    *(undefined1 *)((int)piVar4 + 0x2d) = 0;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar4;
    **(undefined4 **)(param_1 + 4) = piVar4;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar4;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar4;
    }
  }
  else {
    *param_4 = piVar4;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar4;
    }
  }
  cVar1 = *(char *)(piVar4[1] + 0x2c);
  piVar8 = piVar4;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x2c) = 1;
      *param_2 = piVar4;
      return;
    }
    piVar5 = piVar8 + 1;
    piVar6 = (int *)*piVar5;
    piVar7 = *(int **)piVar6[1];
    if (piVar6 == piVar7) {
      piVar7 = (int *)((undefined4 *)piVar6[1])[2];
      if ((char)piVar7[0xb] == '\0') goto LAB_00648508;
      if (piVar8 == (int *)piVar6[2]) {
        FUN_007209e0(piVar6);
        piVar8 = piVar6;
      }
      *(undefined1 *)(piVar8[1] + 0x2c) = 1;
      *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x2c) = 0;
      piVar6 = *(int **)(piVar8[1] + 4);
      piVar7 = (int *)*piVar6;
      *piVar6 = piVar7[2];
      if (*(char *)(piVar7[2] + 0x2d) == '\0') {
        *(int **)(piVar7[2] + 4) = piVar6;
      }
      piVar7[1] = piVar6[1];
      if (piVar6 == *(int **)(*(int *)(param_1 + 4) + 4)) {
        *(int **)(*(int *)(param_1 + 4) + 4) = piVar7;
        piVar7[2] = (int)piVar6;
      }
      else {
        piVar5 = (int *)piVar6[1];
        if (piVar6 == (int *)piVar5[2]) {
          piVar5[2] = (int)piVar7;
          piVar7[2] = (int)piVar6;
        }
        else {
          *piVar5 = (int)piVar7;
          piVar7[2] = (int)piVar6;
        }
      }
LAB_006485ee:
      piVar6[1] = (int)piVar7;
    }
    else {
      if ((char)piVar7[0xb] != '\0') {
        if (piVar8 == (int *)*piVar6) {
          FUN_00720920(piVar6);
          piVar8 = piVar6;
        }
        *(undefined1 *)(piVar8[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x2c) = 0;
        piVar6 = *(int **)(piVar8[1] + 4);
        piVar7 = (int *)piVar6[2];
        piVar6[2] = *piVar7;
        if (*(char *)(*piVar7 + 0x2d) == '\0') {
          *(int **)(*piVar7 + 4) = piVar6;
        }
        piVar7[1] = piVar6[1];
        if (piVar6 == *(int **)(*(int *)(param_1 + 4) + 4)) {
          *(int **)(*(int *)(param_1 + 4) + 4) = piVar7;
        }
        else {
          piVar5 = (int *)piVar6[1];
          if (piVar6 == (int *)*piVar5) {
            *piVar5 = (int)piVar7;
          }
          else {
            piVar5[2] = (int)piVar7;
          }
        }
        *piVar7 = (int)piVar6;
        goto LAB_006485ee;
      }
LAB_00648508:
      *(undefined1 *)(piVar6 + 0xb) = 1;
      *(undefined1 *)(piVar7 + 0xb) = 1;
      *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x2c) = 0;
      piVar8 = *(int **)(*piVar5 + 4);
    }
    cVar1 = *(char *)(piVar8[1] + 0x2c);
  } while( true );
}


