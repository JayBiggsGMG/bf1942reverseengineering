// Function: FUN_005fa4f0
// Address: 005fa4f0


undefined4 FUN_005fa4f0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  undefined1 local_169;
  int local_168;
  undefined4 local_164 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_100 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [128];
  
  FUN_0061cc80(&local_169,0xbc3);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_100,
                  "rem\nrem *** Templates in separate files ***\nrem\n");
  local_168 = DAT_0097d768;
  piVar9 = (int *)0x0;
  if (*(undefined4 **)(DAT_0097d768 + 0x28) != (undefined4 *)0x0) {
    piVar9 = (int *)**(undefined4 **)(DAT_0097d768 + 0x28);
  }
  iVar7 = DAT_0097d768;
  if (piVar9 != *(int **)(DAT_0097d768 + 0x28)) {
    do {
      piVar8 = (int *)piVar9[2];
      if ((piVar8 != (int *)0x0) && (uVar2 = (**(code **)(*piVar8 + 0x20))(), (uVar2 & 1) != 0)) {
        uVar3 = (**(code **)(*piVar8 + 0x14))();
        cVar1 = FUN_005821f0(uVar3);
        if (cVar1 != '\0') {
          FUN_00583840();
          uVar13 = 0;
          uVar11 = 2;
          uVar10 = 0;
          (**(code **)(*piVar8 + 0x14))(&DAT_008c554c,0,2,0);
          pcVar4 = (char *)std::operator+((char *)abStack_138,
                                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)"object/");
          uVar3 = std::operator+(abStack_11c,pcVar4);
          cVar1 = FUN_00583a20(uVar3,uVar10,uVar11,uVar13);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138)
          ;
          if (cVar1 != '\0') {
            puVar14 = local_164;
            piVar12 = piVar8;
            uVar3 = FUN_00474ca0(piVar8,puVar14);
            FUN_005f8070(uVar3,piVar12,puVar14);
            p_Var15 = endl_exref;
            pcVar4 = (char *)(**(code **)(*piVar8 + 0x14))(&DAT_008c554c);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_154,pcVar4);
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_100
                                     ,"run object/");
            pbVar6 = std::operator<<(pbVar6,pbVar5);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var15);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_154);
          }
          FUN_00583850();
          iVar7 = local_168;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*(int *)(iVar7 + 0x28));
  }
  FUN_00583840();
  cVar1 = FUN_00583a20(param_1,0,2,0);
  if (cVar1 != '\0') {
    uVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_100);
    FUN_005839f0(uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
    if (*(undefined4 **)(iVar7 + 0x28) == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)**(undefined4 **)(iVar7 + 0x28);
    }
    if (piVar9 != *(int **)(iVar7 + 0x28)) {
      do {
        piVar8 = (int *)piVar9[2];
        if (piVar8 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar8 + 0x14))();
          cVar1 = FUN_005821f0(uVar3);
          if ((cVar1 != '\0') && (uVar2 = (**(code **)(*piVar8 + 0x20))(), (uVar2 & 0x10) == 0)) {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_80,2);
            pcVar4 = " ***\nrem\n";
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                            "rem\nrem *** ");
            pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005091e0();
            std::operator<<(pbVar6,pcVar4);
            uVar3 = std::
                    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ::str(abStack_80);
            FUN_005839f0(uVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_154);
            iVar7 = FUN_00474ca0();
            if (((int *)piVar9[2] != (int *)0x0) &&
               ((iVar7 != 0 &&
                (piVar8 = (int *)(**(code **)(*(int *)piVar9[2] + 8))(DAT_008fef94),
                piVar8 != (int *)0x0)))) {
              (**(code **)(*piVar8 + 0xc))(iVar7);
            }
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::_vbase_destructor_(abStack_80);
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)*(int *)(local_168 + 0x28));
    }
    FUN_00583850();
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_100);
    FUN_0059bd30();
    FUN_0045bb60(local_164[0]);
    return 1;
  }
  FUN_00583850();
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_100);
  FUN_0059bd30();
  FUN_0045bb60(local_164[0]);
  return 0;
}


