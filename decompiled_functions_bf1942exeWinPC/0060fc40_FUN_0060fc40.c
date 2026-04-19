// Function: FUN_0060fc40
// Address: 0060fc40


undefined4 __thiscall FUN_0060fc40(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  *(int *)(param_1[0x2f] + 0x74) = *(int *)(param_1[0x2f] + 0x74) + 1;
  uVar7 = *(ushort *)(param_2 + 1) & 0x3f;
  iVar6 = uVar7 - *(int *)(param_1[0x2f] + 0x60);
  if ((iVar6 == 0) || (0x1f < ((byte)iVar6 & 0x3f))) {
    param_1[0x30] = 0;
    return 0xb;
  }
  cVar3 = FUN_00669a00(*(ushort *)(param_2 + 1) >> 6 & 0x3f,*(undefined4 *)(param_2 + 3));
  if (cVar3 == '\0') {
    (**(code **)(*param_1 + 0x18))(0xd);
  }
  iVar6 = param_1[0x2f];
  if ((*(int **)(iVar6 + 0x3c) != (int *)0x0) &&
     (iVar2 = -**(int **)(iVar6 + 0x3c), iVar2 != -0x100 && -1 < iVar2 + 0x100)) {
    piVar1 = param_1 + 0x30;
    *piVar1 = param_3;
    param_1[0x31] = 7;
    param_1[0x32] = uVar7;
    uVar4 = uVar7 - *(int *)(iVar6 + 0x60) & 0x3f;
    if (1 < uVar4) {
      *(int *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + (uVar4 - 1);
      *(int *)(param_1[0x2f] + 0xf0) = *(int *)(param_1[0x2f] + 0xf0) << ((char)uVar4 - 1U & 0x1f);
    }
    *(uint *)(param_1[0x2f] + 0xf0) = *(int *)(param_1[0x2f] + 0xf0) << 1 | 1;
    *(uint *)(param_1[0x2f] + 0x60) = uVar7;
    *(int *)(param_1[0x2f] + 0x78) = *(int *)(param_1[0x2f] + 0x78) + 1;
    *(int *)(param_1[0x2f] + 0x80) = *(int *)(param_1[0x2f] + 0x80) + param_3;
    param_1[0x33] = 0;
    cVar3 = FUN_00668f70(piVar1);
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffee8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
      iVar6 = FUN_005821a0(4,abStack_fc,0,&stack0xfffffee8);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_e0,"RecvQueue overflow");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar5);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffee8);
    }
    *piVar1 = 0;
    return 0;
  }
  param_1[0x30] = 0;
  uVar4 = uVar7 - *(int *)(iVar6 + 0x60) & 0x3f;
  if (1 < uVar4) {
    *(uint *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + (uVar4 - 1);
    *(int *)(param_1[0x2f] + 0xf0) = *(int *)(param_1[0x2f] + 0xf0) << ((char)uVar4 - 1U & 0x1f);
  }
  *(int *)(param_1[0x2f] + 0x84) = *(int *)(param_1[0x2f] + 0x84) + 1;
  *(int *)(param_1[0x2f] + 0xf0) = *(int *)(param_1[0x2f] + 0xf0) << 1;
  *(uint *)(param_1[0x2f] + 0x60) = uVar7;
  param_1[0x33] = 0xe;
  FUN_00668f70(param_1 + 0x30);
  return 0xe;
}


