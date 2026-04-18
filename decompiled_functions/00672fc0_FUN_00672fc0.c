// Function: FUN_00672fc0
// Address: 00672fc0


void __thiscall
FUN_00672fc0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [24];
  undefined4 uStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [24];
  undefined1 auStack_ec [4];
  undefined1 local_e8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  undefined4 uStack_c8;
  
  local_128 = param_1 + 8;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  piVar1 = (int *)FUN_007230f0(local_e8,param_2);
  iVar3 = *piVar1;
  if (iVar3 != *(int *)(param_1 + 0xc)) {
    if ((param_3 != 0) &&
       (iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x88))(), iVar2 != param_3)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124,"");
      iVar2 = FUN_005821a0(4,local_124,0,local_104);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Resizing static vertex buffer size in cluster is not allowed");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
    }
    if ((param_4 != 0) &&
       (iVar2 = (**(code **)(**(int **)(iVar3 + 0x28) + 0x8c))(), iVar2 != param_4)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104,"");
      iVar2 = FUN_005821a0(4,local_104,0,local_124);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Resizing static index buffer size in cluster is not allowed");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
    }
    piVar1 = *(int **)(iVar3 + 0x28);
    *(int **)(param_1 + 0x14) = piVar1;
    (**(code **)(*piVar1 + 0x70))(1);
    return;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = FUN_0045baf0(0xec);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104,"");
        uVar4 = FUN_006970e0(param_1,local_104,0,0,local_124);
      }
      *(undefined4 *)(param_1 + 0x18) = uVar4;
      if (iVar3 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar3 = FUN_0045baf0(0xec);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      uVar4 = FUN_006970e0(param_1,param_2,param_3,param_4,param_5);
      *(undefined4 *)(param_1 + 0x14) = uVar4;
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(1);
    if (*(int *)(param_2 + 0x14) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_108,param_2);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_128,abStack_108);
      uStack_10c = uVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e4,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_128);
      uStack_c8 = uStack_10c;
      FUN_00720b80(auStack_ec,abStack_e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_128);
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


