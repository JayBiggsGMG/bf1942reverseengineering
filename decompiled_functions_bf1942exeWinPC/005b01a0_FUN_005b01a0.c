// Function: FUN_005b01a0
// Address: 005b01a0


uint __thiscall FUN_005b01a0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint extraout_EAX;
  uint extraout_EAX_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  char *pcVar8;
  int iStack_110;
  uint local_10c;
  int *piStack_108;
  int local_104;
  undefined4 uStack_100;
  int *local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  local_fc = param_1;
  if ((*(char *)((int)param_1 + 0x2a1) == '\0') &&
     (uVar3 = (**(code **)(*param_1 + 0x80))(0), (char)uVar3 == '\0')) {
    return uVar3;
  }
  uVar3 = param_1[0xa6];
  if (uVar3 != 0) {
LAB_005b034b:
    return uVar3 & 0xffffff00;
  }
  local_10c = 0;
  local_104 = 0;
  do {
    if ((param_1[0x2b] == 0) || ((uint)(param_1[0x2c] - param_1[0x2b] >> 4) <= local_10c)) {
      if (*(int *)(param_2 + 4) != 0) {
        iVar7 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
        local_fc = (int *)(iVar7 / 0xc);
        if (local_fc != (int *)0x0) {
          return CONCAT31((int3)((ulonglong)((longlong)iVar7 * 0x2aaaaaab) >> 8),1);
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      if (param_1[0x2b] == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = param_1[0x2c] - param_1[0x2b] >> 4;
      }
      uVar3 = 4;
      pcVar8 = (char *)0x5b0447;
      iVar4 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0x14))(" m_lodBlocks.size()=",iVar7);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "getVertexData sz=0 ");
      pbVar6 = std::operator<<(pbVar6,pbVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
LAB_005b03a1:
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_104);
      return extraout_EAX_00 & 0xffffff00;
    }
    iVar7 = param_1[0x2b] + local_104;
    iStack_110 = 0;
    for (piStack_108 = (int *)0x0;
        (iVar4 = *(int *)(iVar7 + 4), iVar4 != 0 &&
        (piStack_108 < (int *)((*(int *)(iVar7 + 8) - iVar4) / 0x98)));
        piStack_108 = (int *)((int)piStack_108 + 1)) {
      piVar1 = *(int **)(iStack_110 + 0x24 + iVar4);
      iVar4 = (**(code **)(*piVar1 + 0x28))();
      uStack_100 = 0;
      cVar2 = (**(code **)(*piVar1 + 0xc))(&uStack_100,0,iVar4 << 5);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_104,"");
        iVar7 = FUN_005821a0(4,&local_104,0,abStack_e8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "lock vertexbuffer fails 1");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
        uVar3 = extraout_EAX;
        goto LAB_005b034b;
      }
      uVar3 = local_10c;
      if (local_10c == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_104,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
        iVar7 = FUN_005821a0(4,abStack_e8,0,&local_104);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "lock vertexbuffer fails 2");
        goto LAB_005b03a1;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        FUN_004f1550(uVar3);
        param_1 = piStack_108;
        uVar3 = uVar3 + 0x20;
      }
      (**(code **)(*piVar1 + 0x10))(1);
      iStack_110 = iStack_110 + 0x98;
    }
    local_10c = local_10c + 1;
    local_104 = local_104 + 0x10;
  } while( true );
}


