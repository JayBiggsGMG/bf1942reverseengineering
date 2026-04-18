// Function: FUN_00536860
// Address: 00536860


undefined4 __thiscall
FUN_00536860(int *param_1,int param_2,float *param_3,undefined4 param_4,float *param_5,int param_6,
            int param_7)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_retaddr;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [188];
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  iVar2 = _isnan((double)*param_3);
  if (((iVar2 != 0) || (iVar2 = _isnan((double)param_3[1]), iVar2 != 0)) ||
     (iVar2 = _isnan((double)param_3[2]), iVar2 != 0)) {
    if (param_2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      piVar7 = (int *)param_1[0x13];
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "speed:");
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*param_3);
      std::operator<<(pbVar4,cVar1);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_3[1]);
      std::operator<<(pbVar4,cVar1);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_3[2]);
      pcVar11 = " relPos:";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar7 + 0x14))();
      pcVar10 = " me:";
      pbVar3 = std::operator<<(pbVar3," other: terrain");
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      pbVar3 = std::operator<<(pbVar3,pbVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar11);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*param_5);
      std::operator<<(pbVar4,cVar1);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_5[1]);
      std::operator<<(pbVar4,cVar1);
      pcVar10 = " mat:";
      iVar2 = param_7;
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_5[2]);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      pbVar5 = local_f8;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      piVar7 = (int *)param_1[0x13];
      piVar8 = *(int **)(param_2 + 0x4c);
      iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "speed:");
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*param_3);
      std::operator<<(pbVar4,cVar1);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_3[1]);
      std::operator<<(pbVar4,cVar1);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_3[2]);
      pcVar11 = " relPos:";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar7 + 0x14))();
      pcVar10 = " me:";
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar8 + 0x14))();
      pbVar3 = std::operator<<(pbVar3," other:");
      pbVar3 = std::operator<<(pbVar3,pbVar6);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      pbVar3 = std::operator<<(pbVar3,pbVar5);
      pbVar3 = std::operator<<(pbVar3,pcVar11);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*param_5);
      std::operator<<(pbVar4,cVar1);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_5[1]);
      std::operator<<(pbVar4,cVar1);
      pcVar10 = " mat:";
      iVar2 = param_7;
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,param_5[2]);
      pbVar3 = std::operator<<(pbVar3,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      pbVar5 = local_dc;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
  }
  if (param_7 == 99) {
    piVar7 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xf4))
                (param_1,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      return 1;
    }
  }
  else if (((param_6 != 0x25) && (param_7 != 0x25)) &&
          ((param_2 == 0 ||
           ((*(int **)(param_2 + 0x4c) == (int *)0x0 ||
            (iVar2 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(), iVar2 != DAT_008dcd18))))))
  {
    iVar2 = FUN_00508de0();
    piVar7 = (int *)FUN_00484900();
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)FUN_00406840();
      if ((piVar8 != (int *)0x0) && (cVar1 = (**(code **)(*piVar8 + 0x90))(), cVar1 != '\0')) {
        (**(code **)(*piVar8 + 0x88))();
        iVar9 = (**(code **)(*DAT_0097d764 + 0xb4))();
        if ((iVar9 != 0) && (iVar2 = *(int *)(iVar2 + 0x48), iVar9 = FUN_005467a0(), iVar9 == iVar2)
           ) {
          iVar2 = FUN_004403d0();
          iVar9 = FUN_004403d0();
          if (iVar2 == iVar9) {
            return 0;
          }
        }
      }
      (**(code **)(*piVar7 + 0xe8))();
      (**(code **)(*piVar7 + 0x60))();
      cVar1 = (**(code **)(*piVar7 + 300))(unaff_retaddr);
      if (cVar1 == '\0') {
        iVar2 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
        if (iVar2 == DAT_008dcd18) {
          (**(code **)(*DAT_0095f8d4 + 0x30))
                    (param_1,uStack_4,param_3,param_2,param_5,param_4,param_5);
        }
        else {
          (**(code **)(*DAT_0095f8d4 + 0x34))
                    (uStack_4,param_1,param_3,param_2,param_5,param_5,param_4);
        }
        (**(code **)(*piVar7 + 0x120))(uStack_20);
      }
      cVar1 = (**(code **)(*piVar7 + 200))();
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x46) = 1;
      }
      iVar2 = (**(code **)(*param_1 + 0x34))();
      (**(code **)(*piVar7 + 0xf8))(*(undefined4 *)(iVar2 + 4));
      return 1;
    }
    iVar2 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if (iVar2 == DAT_008dcd18) {
      (**(code **)(*DAT_0095f8d4 + 0x30))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return 1;
}


