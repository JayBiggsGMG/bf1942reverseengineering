// Function: FUN_00595ad0
// Address: 00595ad0


void __thiscall
FUN_00595ad0(int param_1,undefined4 *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (0xcccccca < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_0045baf0(0x24);
  if (piVar5 != (int *)0x0) {
    FUN_00595d60(uVar2,param_4,uVar2,param_5,0);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    iVar6 = *(int *)(param_1 + 4);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = piVar5;
      if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
        **(int **)(param_1 + 4) = (int)piVar5;
      }
      goto LAB_00595bb6;
    }
    param_4[2] = piVar5;
    iVar6 = *(int *)(param_1 + 4);
    if (param_4 != *(undefined4 **)(iVar6 + 8)) goto LAB_00595bb6;
  }
  *(int **)(iVar6 + 8) = piVar5;
LAB_00595bb6:
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar8 = piVar5;
  while (cVar1 == '\0') {
    piVar7 = piVar8 + 1;
    piVar3 = (int *)*piVar7;
    piVar4 = *(int **)piVar3[1];
    if (piVar3 == piVar4) {
      iVar6 = ((undefined4 *)piVar3[1])[2];
      if (*(char *)(iVar6 + 0x20) == '\0') {
        *(undefined1 *)(piVar3 + 8) = 1;
        *(undefined1 *)(iVar6 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x20) = 0;
        piVar8 = *(int **)(*piVar7 + 4);
      }
      else {
        if (piVar8 == (int *)piVar3[2]) {
          FUN_00595ca0(piVar3);
          piVar8 = piVar3;
        }
        *(undefined1 *)(piVar8[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x20) = 0;
        FUN_00595d00(*(undefined4 *)(piVar8[1] + 4));
      }
    }
    else if ((char)piVar4[8] == '\0') {
      *(undefined1 *)(piVar3 + 8) = 1;
      *(undefined1 *)(piVar4 + 8) = 1;
      *(undefined1 *)(*(int *)(*piVar7 + 4) + 0x20) = 0;
      piVar8 = *(int **)(*piVar7 + 4);
    }
    else {
      if (piVar8 == (int *)*piVar3) {
        FUN_00595d00(piVar3);
        piVar8 = piVar3;
      }
      *(undefined1 *)(piVar8[1] + 0x20) = 1;
      *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0x20) = 0;
      FUN_00595ca0(*(undefined4 *)(piVar8[1] + 4));
    }
    cVar1 = *(char *)(piVar8[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) = 1;
  *param_2 = piVar5;
  return;
}


