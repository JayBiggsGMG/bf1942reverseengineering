// Function: FUN_00836bc0
// Address: 00836bc0


void __thiscall
FUN_00836bc0(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0x3333331 < *(uint *)(param_1 + 8)) {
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
  uVar2 = *(undefined4 *)(param_1 + 4);
  piVar3 = (int *)FUN_0045baf0(0x60);
  if (piVar3 != (int *)0x0) {
    FUN_00836730(uVar2,param_4,uVar2,param_5,0);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar3;
    **(undefined4 **)(param_1 + 4) = piVar3;
    iVar4 = *(int *)(param_1 + 4);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = piVar3;
      if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
        **(int **)(param_1 + 4) = (int)piVar3;
      }
      goto LAB_00836ca6;
    }
    param_4[2] = piVar3;
    iVar4 = *(int *)(param_1 + 4);
    if (param_4 != *(undefined4 **)(iVar4 + 8)) goto LAB_00836ca6;
  }
  *(int **)(iVar4 + 8) = piVar3;
LAB_00836ca6:
  cVar1 = *(char *)(piVar3[1] + 0x5c);
  piVar8 = piVar3;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x5c) = 1;
      *param_2 = piVar3;
      return;
    }
    piVar5 = piVar8 + 1;
    piVar6 = (int *)*piVar5;
    piVar7 = *(int **)piVar6[1];
    if (piVar6 == piVar7) {
      iVar4 = ((undefined4 *)piVar6[1])[2];
      if (*(char *)(iVar4 + 0x5c) == '\0') {
        *(undefined1 *)(piVar6 + 0x17) = 1;
        *(undefined1 *)(iVar4 + 0x5c) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x5c) = 0;
        piVar8 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar8 == (int *)piVar6[2]) {
          FUN_00836680(piVar6);
          piVar8 = piVar6;
        }
        *(undefined1 *)(piVar8[1] + 0x5c) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x5c) = 0;
        piVar6 = *(int **)(piVar8[1] + 4);
        piVar7 = (int *)*piVar6;
        *piVar6 = piVar7[2];
        if (*(char *)(piVar7[2] + 0x5d) == '\0') {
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
LAB_00836dcf:
        piVar6[1] = (int)piVar7;
      }
    }
    else {
      if ((char)piVar7[0x17] != '\0') {
        if (piVar8 == (int *)*piVar6) {
          FUN_00836240(piVar6);
          piVar8 = piVar6;
        }
        *(undefined1 *)(piVar8[1] + 0x5c) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x5c) = 0;
        piVar6 = *(int **)(piVar8[1] + 4);
        piVar7 = (int *)piVar6[2];
        piVar6[2] = *piVar7;
        if (*(char *)(*piVar7 + 0x5d) == '\0') {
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
        goto LAB_00836dcf;
      }
      *(undefined1 *)(piVar6 + 0x17) = 1;
      *(undefined1 *)(piVar7 + 0x17) = 1;
      *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x5c) = 0;
      piVar8 = *(int **)(*piVar5 + 4);
    }
    cVar1 = *(char *)(piVar8[1] + 0x5c);
  } while( true );
}


