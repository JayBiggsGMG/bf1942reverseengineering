// Function: FUN_00479ed0
// Address: 00479ed0


void FUN_00479ed0(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 ***pppuVar6;
  undefined4 ***pppuVar7;
  undefined4 ***pppuVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined4 **appuStack_1f8 [5];
  uint uStack_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [4];
  undefined4 **appuStack_1dc [5];
  uint uStack_1c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [4];
  undefined4 **appuStack_1c0 [5];
  uint uStack_1ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_88 [136];
  
  (**(code **)(*DAT_009786e0 + 0x2c))(0,0);
  if (DAT_009786e0[2] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe04,"numplayers");
    iVar1 = FUN_00470f30(1,&stack0xfffffe04);
    iVar13 = iVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe04);
    if (0x40 < iVar1) {
      iVar1 = 0x40;
      iVar13 = 0x40;
    }
    iVar9 = 0;
    if (0 < iVar1) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_170,"playername");
        FUN_00470e20(&stack0xfffffe04,2,iVar9,abStack_170);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_11c,"team");
        FUN_00470e20(abStack_1c4,2,iVar9,abStack_11c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_138,"ping");
        FUN_00470e20(abStack_1e0,2,iVar9,abStack_138);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_90,3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_18c,"deaths");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_154,"kills");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1a8,"score");
        pcVar12 = ")";
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00470e20(abStack_e4,2,iVar9,abStack_18c);
        pcVar11 = "/";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00470e20(abStack_ac,2,iVar9,abStack_154);
        pcVar10 = " (";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00470e20(abStack_100,2,iVar9,abStack_1a8);
        pbVar5 = std::operator<<(abStack_88,pbVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar10);
        pbVar5 = std::operator<<(pbVar5,pbVar3);
        pbVar5 = std::operator<<(pbVar5,pcVar11);
        pbVar5 = std::operator<<(pbVar5,pbVar2);
        std::operator<<(pbVar5,pcVar12);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c);
        pppuVar8 = (undefined4 ***)appuStack_1dc[0];
        if (uStack_1c8 < 0x10) {
          pppuVar8 = appuStack_1dc;
        }
        iVar1 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(abStack_90);
        if (*(uint *)(iVar1 + 0x18) < 0x10) {
          iVar1 = iVar1 + 4;
        }
        else {
          iVar1 = *(int *)(iVar1 + 4);
        }
        pppuVar7 = (undefined4 ***)appuStack_1c0[0];
        if (uStack_1ac < 0x10) {
          pppuVar7 = appuStack_1c0;
        }
        pppuVar6 = (undefined4 ***)appuStack_1f8[0];
        if (uStack_1e4 < 0x10) {
          pppuVar6 = appuStack_1f8;
        }
        FUN_00804410(pppuVar6,pppuVar7,0,iVar1,pppuVar8,0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_90);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe04);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar13);
    }
  }
  return;
}


