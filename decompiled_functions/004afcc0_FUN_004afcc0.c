// Function: FUN_004afcc0
// Address: 004afcc0


void __fastcall FUN_004afcc0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char local_8c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [4];
  undefined **local_84 [2];
  undefined4 local_7c;
  undefined1 local_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [29];
  undefined **ppuStack_33;
  
  FUN_004a9340();
  FUN_004af3b0();
  if (((param_1[0xf5] < 2) && (param_1[0xf5] != -1)) || (*(char *)((int)param_1 + 0x55b) != '\0')) {
    iVar6 = 0;
    do {
      iVar4 = rand();
      local_8c[iVar6] = (char)(iVar4 % 10) + '0';
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    iVar6 = *param_1;
    local_88[0] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_84,local_8c);
    (**(code **)(iVar6 + 0x11c))(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    param_1[0x17b] = param_1[0x55];
    iVar6 = FUN_004498b0(1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_54,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar6 + 0x20));
    iVar6 = *param_1;
    pbVar8 = local_88;
    uVar5 = (**(code **)(iVar6 + 0x120))(pbVar8,abStack_54,0);
    uVar5 = FUN_004a81e0(5,uVar5,pbVar8);
    (**(code **)(iVar6 + 0x158))(uVar5);
    ppuStack_33 = &PTR_LAB_008d8450;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_84);
    piVar7 = *(int **)param_1[0x54];
    if (piVar7 != (int *)param_1[0x54]) {
      do {
        FUN_0046f7c0((char)piVar7[3]);
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar2 = (int *)piVar7[2];
          if (*(char *)((int)piVar2 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar7 = piVar2;
            piVar2 = (int *)*piVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x15);
              piVar7 = piVar2;
              piVar2 = (int *)*piVar2;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar3 = (int *)piVar7[1];
            piVar2 = piVar7;
            while ((piVar7 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar3 = (int *)piVar7[1];
              piVar2 = piVar7;
            }
          }
        }
      } while (piVar7 != (int *)param_1[0x54]);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  }
  local_7c = 0;
  local_84[0] = &PTR_LAB_008d8468;
  local_78 = 2;
  (**(code **)(*param_1 + 0x158))(local_84,0);
  FUN_004a8dc0();
  *(undefined1 *)(param_1 + 0x156) = 0;
  return;
}


