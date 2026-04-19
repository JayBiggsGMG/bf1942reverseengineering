// Function: FUN_007be830
// Address: 007be830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __thiscall
FUN_007be830(undefined1 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined1 param_4,undefined4 param_5,float param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined **ppuVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  bVar1 = false;
  *param_1 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8),param_2);
  param_6 = _DAT_00a8cfa8 * param_6;
  *(undefined4 *)(param_1 + 0x24) = param_9;
  *(float *)(param_1 + 0x38) = param_6;
  *(undefined4 *)(param_1 + 0x28) = param_10;
  param_1[0x2c] = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  *(undefined4 *)(param_1 + 0x3c) = param_7;
  *(undefined4 *)(param_1 + 0x30) = 0x4e6e6b28;
  *(undefined4 *)(param_1 + 0x40) = param_8;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 4) = 7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  uVar2 = FUN_0045baf0(*(int *)(param_1 + 0x40) * 4 + 4);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar3 = 0;
  do {
    *(undefined4 *)(*(int *)(param_1 + 0x54) + uVar3 * 4) = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 <= *(uint *)(param_1 + 0x40));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_b8,param_2);
  uVar3 = *(uint *)(param_1 + 0x3c);
  if (uVar3 <= *(uint *)(param_1 + 0x40)) {
    do {
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,2);
      ppuVar10 = &PTR_LAB_008c3768;
      pcVar9 = "Level";
      uVar7 = uVar3;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                               param_2);
      pbVar4 = std::operator<<(pbVar4,pcVar9);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
      std::operator<<(pbVar4,(char *)ppuVar10);
      iVar5 = FUN_0045baf0(0x68);
      if (iVar5 == 0) {
        uVar2 = 0;
      }
      else {
        bVar1 = true;
        iVar5 = uVar3 + 6;
        uVar8 = 0;
        uVar7 = uVar3;
        uVar2 = param_9;
        uVar11 = param_10;
        uVar6 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(local_80);
        uVar2 = FUN_007255c0(uVar6,uVar7,uVar8,iVar5,uVar2,uVar11);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x54) + uVar3 * 4) = uVar2;
      if (bVar1) {
        bVar1 = false;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      }
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_80);
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0x40));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  return param_1;
}


