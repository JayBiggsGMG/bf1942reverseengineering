// Function: FUN_00547990
// Address: 00547990


undefined4 * __thiscall FUN_00547990(undefined4 *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  int aiStack_2c [10];
  
  FUN_00537010(param_2);
  *param_1 = &PTR_LAB_008f8088;
  param_1[0x1b] = &PTR_LAB_008f8078;
  param_1[0x47] = 1;
  param_1[0x48] = param_2;
  param_1[0x49] = 0xffffffff;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_2 + 0x225);
  param_1[0x55] = *(undefined4 *)(param_2 + 0x220);
  param_1[0x56] = *(undefined4 *)(param_2 + 0x220);
  FUN_007bc620((int)&uStack_38 + 3,(int)&uStack_38 + 3);
  param_1[0x5a] = *(undefined4 *)(param_2 + 0x228);
  *(undefined1 *)(param_1 + 0x5b) = 0;
  param_1[0x5c] = *(undefined4 *)(param_2 + 0x238);
  param_1[0x5d] = *(undefined4 *)(param_2 + 0x23c);
  param_1[0x5e] = *(undefined4 *)(param_2 + 0x240);
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x248);
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(param_2 + 0x1e8);
  param_1[0x60] = uVar4;
  FUN_004afba0(*(undefined4 *)(param_2 + 0x22c),0);
  FUN_004afba0(*(undefined4 *)(param_2 + 0x22c),0);
  uVar5 = 0;
  if (*(int *)(param_2 + 0x22c) != 0) {
    do {
      *(undefined4 *)(param_1[0x4b] + uVar5 * 4) = 0xffffffff;
      *(undefined4 *)(param_1[0x51] + uVar5 * 4) = *(undefined4 *)(param_2 + 0x218);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_2 + 0x22c));
  }
  piVar7 = (int *)**(int **)(param_2 + 0x208);
  if (piVar7 != *(int **)(param_2 + 0x208)) {
    do {
      uStack_38 = (**(code **)(*DAT_0097d768 + 0x2c))(piVar7 + 4);
      if (uStack_38 != 0) {
        iVar6 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (iVar6 == 0) {
          (**(code **)(*DAT_0097d764 + 0xbc))();
        }
        else {
          (**(code **)(*DAT_0097d764 + 0xbc))(uStack_3c);
          iStack_30 = piVar7[3];
          aiStack_2c[0] = uStack_38;
          FUN_00547180(&uStack_38,&iStack_30);
        }
      }
      if (*(char *)((int)piVar7 + 0x2d) == '\0') {
        piVar2 = (int *)piVar7[2];
        if (*(char *)((int)piVar2 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x2d);
          piVar7 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x2d);
            piVar7 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x2d);
          piVar3 = (int *)piVar7[1];
          piVar2 = piVar7;
          while ((piVar7 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x2d);
            piVar3 = (int *)piVar7[1];
            piVar2 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(param_2 + 0x208));
  }
  iVar6 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (iVar6 != 0) {
    FUN_004a16b0(0x1000,2);
    FUN_004a16b0(0x4000,2);
    if (*(char *)(param_1 + 0x54) == '\x01') {
      if (*(char *)(param_2 + 0x224) == '\0') {
        param_1[0x4f] = 0xbf800000;
      }
      else {
        FUN_005466d0();
      }
    }
    iVar6 = FUN_00484960();
    if (*(char *)(iVar6 + 0x70) != '\0') {
      iVar6 = FUN_00484960();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 aiStack_2c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar6 + 0x90));
      FUN_00508d40();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 aiStack_2c);
    }
    return param_1;
  }
  FUN_00546890();
  return param_1;
}


