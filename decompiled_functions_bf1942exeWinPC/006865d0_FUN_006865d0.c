// Function: FUN_006865d0
// Address: 006865d0


undefined4 __thiscall FUN_006865d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *(int *)(param_1 + 0x4c) = param_2;
  iVar1 = FUN_0045baf0(param_2 * 0x274);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (-1 < param_2 + -1) {
    do {
      FUN_00686550();
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"Dynamic:2001");
      (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0,local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      uVar2 = (**(code **)(*DAT_009a99d4 + 0x1c))(2,DAT_00914bc0,*(int *)(param_1 + 0x4c) * 9);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
      (**(code **)(*DAT_009a99d4 + 0x18))();
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,"Dynamic:2001");
      (**(code **)(*DAT_009a99d4 + 0x14))(local_1c,0,0,local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb8);
      uVar2 = (**(code **)(*DAT_009a99d4 + 0x1c))(2,DAT_00914be8,*(int *)(param_1 + 0x4c) * 9);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      (**(code **)(*DAT_009a99d4 + 0x18))();
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
      (**(code **)(*DAT_009a99d4 + 0x14))(local_1c,0,0,local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffb8);
      uVar2 = (**(code **)(*DAT_009a99d4 + 0x20))(2,0,*(int *)(param_1 + 0x4c) * 0x18);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      (**(code **)(*DAT_009a99d4 + 0x18))();
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar2 = (**(code **)(*DAT_009a99d8 + 0x48))();
      (**(code **)(*DAT_009a99d8 + 0x44))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,"texture/wadif1");
      piVar3 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 8))(DAT_00903a78);
        *(undefined4 *)(param_1 + 0x1c) = uVar4;
      }
      (**(code **)(*DAT_009a99d8 + 0x44))(uVar2);
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,"texture/wadif2");
      piVar3 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (piVar3 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar3 + 8))(DAT_00903a78);
        *(undefined4 *)(param_1 + 0x20) = uVar2;
      }
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,"texture/normalMap");
      piVar3 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (piVar3 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar3 + 8))(DAT_00903a78);
        *(undefined4 *)(param_1 + 0x24) = uVar2;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar2 = FUN_0066d0d0(param_1 + 0x90,0);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0x3c23d70a;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0x3c23d70a;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    *(undefined4 *)(param_1 + 0x5c) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0x6c) = 0x3e19999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3da3d70a;
    *(undefined4 *)(param_1 + 0x80) = 0xbd4ccccd;
    uVar2 = FUN_00804af0();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    return 1;
  }
  return 0;
}


