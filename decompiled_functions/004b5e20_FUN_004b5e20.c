// Function: FUN_004b5e20
// Address: 004b5e20


void __thiscall FUN_004b5e20(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_retaddr;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [32];
  undefined **local_20 [2];
  undefined4 local_18;
  undefined1 uStack_14;
  byte bStack_13;
  undefined1 uStack_12;
  char cStack_11;
  undefined4 uStack_b;
  int iStack_7;
  
  iVar1 = *(int *)(param_2 + 0x38);
  local_18 = 0;
  local_20[0] = &PTR_LAB_008d9184;
  FUN_004067c0(param_3);
  if (*param_2 != '\0') {
    iVar4 = FUN_004b5220();
    uVar7 = *(undefined4 *)(param_2 + 0x34);
    if (((iVar1 == 1) || (iVar1 == 2)) &&
       (iVar5 = (**(code **)(*DAT_0097d76c + 0x18))(uVar7), iVar5 == 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,"Vote failed: Target not found");
      (**(code **)(param_1[0x51] + 0x178))(0xffffffff,abStack_40,0,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb0);
      return;
    }
    iVar5 = *(int *)(param_2 + 0x40);
    if ((*param_2 == '\0') || (cVar3 = FUN_004b4f80(), cVar3 != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((((*param_2 != '\0') && (cVar3 = FUN_004b4f80(), cVar3 != '\0')) &&
        (iVar5 <= **(int **)(iVar4 + 4))) || (bVar2)) {
      param_3._0_1_ = (undefined1)uVar7;
      *param_2 = '\0';
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      uStack_14 = (undefined1)param_3;
      bStack_13 = **(byte **)(iVar4 + 4);
      uStack_12 = *(undefined1 *)(*(int *)(iVar4 + 4) + 4);
      uVar6 = (uint)bStack_13;
      if ((int)uVar6 < iVar5) {
        cStack_11 = (char)iVar5 - **(char **)(iVar4 + 4);
        uStack_b = 1;
      }
      else {
        cStack_11 = '\0';
        uStack_b = 2;
      }
      uVar8 = 0;
      iStack_7 = iVar1;
      uVar7 = FUN_004b4fb0(local_20);
      FUN_006a9850(uVar7,uVar8);
      (**(code **)(*param_1 + 0x158))(local_20,1);
      if ((int)uVar6 >= iVar5) {
        if (iVar1 == 0) {
          (**(code **)(param_1[0x51] + 0x23c))(unaff_retaddr);
          return;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffb8,"Round");
        (**(code **)(param_1[0x51] + 0x230))(unaff_retaddr,&stack0xffffffb8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffb0);
      }
    }
  }
  return;
}


