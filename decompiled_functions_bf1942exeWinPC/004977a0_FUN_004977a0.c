// Function: FUN_004977a0
// Address: 004977a0


void __thiscall
FUN_004977a0(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,undefined2 *param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x7ffffffd < *(uint *)(param_1 + 8)) {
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
  iVar5 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar5;
    piVar2[1] = (int)param_4;
    piVar2[2] = iVar5;
    *(undefined2 *)(piVar2 + 3) = *param_5;
    *(undefined1 *)((int)piVar2 + 0xe) = 0;
    *(undefined1 *)((int)piVar2 + 0xf) = 0;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar2;
    **(undefined4 **)(param_1 + 4) = piVar2;
    iVar5 = *(int *)(param_1 + 4);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = piVar2;
      if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
        **(int **)(param_1 + 4) = (int)piVar2;
      }
      goto LAB_0049788b;
    }
    param_4[2] = piVar2;
    iVar5 = *(int *)(param_1 + 4);
    if (param_4 != *(undefined4 **)(iVar5 + 8)) goto LAB_0049788b;
  }
  *(int **)(iVar5 + 8) = piVar2;
LAB_0049788b:
  cVar1 = *(char *)(piVar2[1] + 0xe);
  piVar7 = piVar2;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0xe) = 1;
      *param_2 = piVar2;
      return;
    }
    piVar3 = piVar7 + 1;
    piVar4 = (int *)*piVar3;
    piVar6 = *(int **)piVar4[1];
    if (piVar4 == piVar6) {
      piVar6 = (int *)((undefined4 *)piVar4[1])[2];
      if (*(char *)((int)piVar6 + 0xe) == '\0') goto LAB_004978b8;
      if (piVar7 == (int *)piVar4[2]) {
        FUN_00496cb0(piVar4);
        piVar7 = piVar4;
      }
      *(undefined1 *)(piVar7[1] + 0xe) = 1;
      *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
      piVar4 = *(int **)(piVar7[1] + 4);
      piVar6 = (int *)*piVar4;
      *piVar4 = piVar6[2];
      if (*(char *)(piVar6[2] + 0xf) == '\0') {
        *(int **)(piVar6[2] + 4) = piVar4;
      }
      piVar6[1] = piVar4[1];
      if (piVar4 == *(int **)(*(int *)(param_1 + 4) + 4)) {
        *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
        piVar6[2] = (int)piVar4;
      }
      else {
        piVar3 = (int *)piVar4[1];
        if (piVar4 == (int *)piVar3[2]) {
          piVar3[2] = (int)piVar6;
          piVar6[2] = (int)piVar4;
        }
        else {
          *piVar3 = (int)piVar6;
          piVar6[2] = (int)piVar4;
        }
      }
LAB_0049799e:
      piVar4[1] = (int)piVar6;
    }
    else {
      if (*(char *)((int)piVar6 + 0xe) != '\0') {
        if (piVar7 == (int *)*piVar4) {
          FUN_00496d10(piVar4);
          piVar7 = piVar4;
        }
        *(undefined1 *)(piVar7[1] + 0xe) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xe) = 0;
        piVar4 = *(int **)(piVar7[1] + 4);
        piVar6 = (int *)piVar4[2];
        piVar4[2] = *piVar6;
        if (*(char *)(*piVar6 + 0xf) == '\0') {
          *(int **)(*piVar6 + 4) = piVar4;
        }
        piVar6[1] = piVar4[1];
        if (piVar4 == *(int **)(*(int *)(param_1 + 4) + 4)) {
          *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
        }
        else {
          piVar3 = (int *)piVar4[1];
          if (piVar4 == (int *)*piVar3) {
            *piVar3 = (int)piVar6;
          }
          else {
            piVar3[2] = (int)piVar6;
          }
        }
        *piVar6 = (int)piVar4;
        goto LAB_0049799e;
      }
LAB_004978b8:
      *(undefined1 *)((int)piVar4 + 0xe) = 1;
      *(undefined1 *)((int)piVar6 + 0xe) = 1;
      *(undefined1 *)(*(int *)(*piVar3 + 4) + 0xe) = 0;
      piVar7 = *(int **)(*piVar3 + 4);
    }
    cVar1 = *(char *)(piVar7[1] + 0xe);
  } while( true );
}


