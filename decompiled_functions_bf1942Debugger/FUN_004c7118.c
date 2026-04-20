/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7118
 * Entry: 004c7118
 * Naming: address-based
 */


void FUN_004c7118(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  undefined4 ***pppuVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_200 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1f8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [4];
  undefined4 **local_5c [5];
  uint local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  undefined4 **local_40 [5];
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  undefined4 **local_24 [5];
  uint local_10;
  undefined4 **local_c;
  int local_8;
  
  iVar8 = 0;
  (**(code **)(*DAT_00c22ab8 + 0x2c))(0,0);
  if (DAT_00c22ab8[2] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"numplayers");
    local_8 = FUN_004bf27f(1,local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (0 < local_8) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ec,"playername");
        FUN_004bf1a4(local_28,2,iVar8,local_ec);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_108,"team");
        FUN_004bf1a4(local_60,2,iVar8,local_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_7c,"ping");
        FUN_004bf1a4(local_44,2,iVar8,local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_200,3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_98,"deaths");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_d0,"kills");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_b4,"score");
        pcVar11 = ")";
        pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_004bf1a4(local_140,2,iVar8,local_98);
        pcVar10 = "/";
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_004bf1a4(local_178,2,iVar8,local_d0);
        pcVar9 = " (";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_004bf1a4(local_124,2,iVar8,local_b4);
        pbVar4 = std::operator<<(local_1f8,pbVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        pbVar4 = std::operator<<(pbVar4,pbVar2);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::operator<<(pbVar4,pbVar1);
        std::operator<<(pbVar4,pcVar11);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
        local_c = local_40[0];
        if (local_2c < 0x10) {
          local_c = local_40;
        }
        iVar5 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(local_200);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        pppuVar7 = (undefined4 ***)local_5c[0];
        if (local_48 < 0x10) {
          pppuVar7 = local_5c;
        }
        pppuVar6 = (undefined4 ***)local_24[0];
        if (local_10 < 0x10) {
          pppuVar6 = local_24;
        }
        FUN_009217b0(pppuVar6,pppuVar7,0,iVar5,local_c,0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_200);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_8);
    }
  }
  return;
}


