// Function: FUN_0067af10
// Address: 0067af10


undefined4 __thiscall FUN_0067af10(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  float *pfVar10;
  double dVar11;
  char *_Format;
  undefined4 uVar12;
  undefined4 local_2c0;
  int iStack_2bc;
  int local_2b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2ac [36];
  undefined1 auStack_288 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_284 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_274 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_258 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_230 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_214 [24];
  undefined1 auStack_1fc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e8 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b0 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_15c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  local_2b8 = param_1;
  FUN_00583840();
  cVar1 = FUN_00583a20(param_2,2,0,0);
  if (cVar1 == '\0') {
    FUN_00583850();
    return 0;
  }
  iVar2 = FUN_005838c0();
  if (((iVar2 != 0) && (iVar3 = FUN_0045baf0(iVar2), iVar3 != 0)) &&
     (iVar4 = FUN_00583890(iVar3,iVar2), iVar4 == iVar2)) {
    FUN_0067ac50(iVar2,iVar3);
    FUN_0045bb60(iVar3);
    FUN_00581330();
    while (((*(int *)(param_1 + 8) != 0 &&
            (iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5, iVar2 != 0)) &&
           (iStack_2bc = (iVar2 - *(int *)(param_1 + 0x14)) + -1, iStack_2bc != 0))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e0,"subshader");
      FUN_0067a850();
      cVar1 = FUN_00580f50();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      if (cVar1 == '\0') {
        FUN_0067a850(&DAT_008d58e4);
        pcVar8 = (char *)std::operator+((char *)abStack_1c,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)"Unexpected token \"");
        uVar12 = std::operator+(abStack_54,pcVar8);
        FUN_0067a9d0(uVar12);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      }
      else {
        if (*(int *)(param_1 + 8) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
        }
        if (*(uint *)(param_1 + 0x14) < iVar2 - 1U) {
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) + 1;
        }
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0067a8c0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1f8,pbVar5);
        uVar12 = 0x2f;
        FUN_0067a8c0(0x2f);
        FUN_005812f0(uVar12);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_188,"{");
        FUN_0067aaa0(abStack_188);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_a8,(char *)abStack_1c0);
        std::operator+(abStack_230,pbVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
        FUN_005812a0();
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find_first_of(abStack_284,'/',0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (abStack_284,(uint)abStack_214,0);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(abStack_284,(uint)abStack_38,uVar6 + 1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_284,pbVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
        piVar7 = (int *)(**(code **)(*DAT_009a99dc + 0x28))(abStack_214);
        if (piVar7 == (int *)0x0) {
          pcVar8 = (char *)std::operator+((char *)abStack_c8,
                                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)"No subshader builder called \"");
          uVar12 = std::operator+(abStack_74,pcVar8);
          FUN_0067a9d0(uVar12);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
        }
        cVar1 = (**(code **)(*piVar7 + 0x10))(auStack_1fc,auStack_288);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_108,(char *)&PTR_LAB_0091bc8c);
          FUN_0067a9d0(abStack_108);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108)
          ;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_258,"}");
        FUN_0067a850();
        cVar1 = FUN_00580f50();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_258);
        while (((cVar1 == '\0' && (*(int *)(param_1 + 8) != 0)) &&
               ((iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5, iVar2 != 0 &&
                (iVar2 - *(int *)(param_1 + 0x14) != 1))))) {
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_0067a8c0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_2ac,pbVar5);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_0067a8c0();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_274,pbVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_124,"true");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1e8,abStack_274);
          cVar1 = FUN_00580f50();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e8)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124)
          ;
          if (cVar1 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1b0,"false");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_15c,abStack_274);
            cVar1 = FUN_00580f50();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_15c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_1b0);
            if (cVar1 == '\0') {
              puVar9 = &local_2c0;
              _Format = "%f";
              pcVar8 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::c_str(abStack_274);
              iVar2 = sscanf(pcVar8,_Format,puVar9);
              if (iVar2 == 1) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_98,";");
                FUN_0067a850();
                cVar1 = FUN_00580f50();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_98);
                if (cVar1 == '\0') {
                  puVar9 = (undefined4 *)FUN_0040caf0(0);
                  *puVar9 = local_2c0;
                  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_0067a8c0();
                  pcVar8 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar5);
                  dVar11 = atof(pcVar8);
                  pfVar10 = (float *)FUN_0040caf0(1);
                  *pfVar10 = (float)dVar11;
                  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)FUN_0067a8c0();
                  pcVar8 = std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar5);
                  dVar11 = atof(pcVar8);
                  pfVar10 = (float *)FUN_0040caf0(2);
                  *pfVar10 = (float)dVar11;
                  cVar1 = FUN_0067ab90(&DAT_0091bc84);
                  if (cVar1 == '\0') {
                    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)FUN_0067a8c0();
                    pcVar8 = std::
                             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ::c_str(pbVar5);
                    dVar11 = atof(pcVar8);
                    pfVar10 = (float *)FUN_0040caf0(3);
                    *pfVar10 = (float)dVar11;
                  }
                  else {
                    puVar9 = (undefined4 *)FUN_0040caf0(3);
                    *puVar9 = 0x3f800000;
                  }
                  (**(code **)(*piVar7 + 0x28))(abStack_2ac,&iStack_2bc);
                }
                else {
                  (**(code **)(*piVar7 + 0x1c))(abStack_2ac,local_2c0);
                }
              }
              else {
                (**(code **)(*piVar7 + 0x18))(abStack_2ac,abStack_274);
              }
            }
            else {
              (**(code **)(*piVar7 + 0x24))(abStack_2ac,0);
            }
          }
          else {
            (**(code **)(*piVar7 + 0x24))(abStack_2ac,1);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_178,";");
          FUN_0067aaa0(abStack_178);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_178)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_274)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2ac)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_258,"}");
          FUN_0067a850();
          cVar1 = FUN_00580f50();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_258)
          ;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_140,"}");
        FUN_0067aaa0(abStack_140);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
        iVar2 = (**(code **)(*piVar7 + 0x14))();
        if (iVar2 != 0) {
          FUN_00649740(abStack_230,iVar2);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_214);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_230);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_284);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f8);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c0);
    FUN_00583850();
    return 1;
  }
  FUN_00583850();
  return 0;
}


