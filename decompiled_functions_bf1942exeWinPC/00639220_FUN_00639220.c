// Function: FUN_00639220
// Address: 00639220


void __thiscall
FUN_00639220(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x4ec4ec2 < *(uint *)(param_1 + 8)) {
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
  piVar2 = (int *)FUN_0045baf0(0x44);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar5;
    piVar2[2] = iVar5;
    piVar2[1] = (int)param_4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar2 + 3),param_5);
    pbVar7 = param_5 + 0x1c;
    piVar8 = piVar2 + 10;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = *(int *)pbVar7;
      pbVar7 = pbVar7 + 4;
      piVar8 = piVar8 + 1;
    }
    *(undefined1 *)(piVar2 + 0x10) = 0;
    *(undefined1 *)((int)piVar2 + 0x41) = 0;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar2;
    **(undefined4 **)(param_1 + 4) = piVar2;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar2;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar2;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar2;
    }
  }
  else {
    *param_4 = piVar2;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar2;
    }
  }
  cVar1 = *(char *)(piVar2[1] + 0x40);
  piVar8 = piVar2;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x40) = 1;
      *param_2 = piVar2;
      return;
    }
    piVar3 = piVar8 + 1;
    piVar4 = (int *)*piVar3;
    piVar6 = *(int **)piVar4[1];
    if (piVar4 == piVar6) {
      iVar5 = ((undefined4 *)piVar4[1])[2];
      if (*(char *)(iVar5 + 0x40) == '\0') {
        *(undefined1 *)(piVar4 + 0x10) = 1;
        *(undefined1 *)(iVar5 + 0x40) = 1;
        *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x40) = 0;
        piVar8 = *(int **)(*piVar3 + 4);
      }
      else {
        if (piVar8 == (int *)piVar4[2]) {
          FUN_00638f80(piVar4);
          piVar8 = piVar4;
        }
        *(undefined1 *)(piVar8[1] + 0x40) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x40) = 0;
        piVar4 = *(int **)(piVar8[1] + 4);
        piVar6 = (int *)*piVar4;
        *piVar4 = piVar6[2];
        if (*(char *)(piVar6[2] + 0x41) == '\0') {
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
LAB_00639467:
        piVar4[1] = (int)piVar6;
      }
    }
    else {
      if ((char)piVar6[0x10] != '\0') {
        if (piVar8 == (int *)*piVar4) {
          FUN_00638b10(piVar4);
          piVar8 = piVar4;
        }
        *(undefined1 *)(piVar8[1] + 0x40) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x40) = 0;
        piVar4 = *(int **)(piVar8[1] + 4);
        piVar6 = (int *)piVar4[2];
        piVar4[2] = *piVar6;
        if (*(char *)(*piVar6 + 0x41) == '\0') {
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
        goto LAB_00639467;
      }
      *(undefined1 *)(piVar4 + 0x10) = 1;
      *(undefined1 *)(piVar6 + 0x10) = 1;
      *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x40) = 0;
      piVar8 = *(int **)(*piVar3 + 4);
    }
    cVar1 = *(char *)(piVar8[1] + 0x40);
  } while( true );
}


