// Function: FUN_007a1840
// Address: 007a1840


void __thiscall FUN_007a1840(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int *piVar9;
  int **ppiVar10;
  char *pcVar11;
  int *piStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  int local_2bc;
  int *piStack_2b8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b4 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_2ac [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_22c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_210 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f4 [136]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_2 == 0) {
    return;
  }
  local_2bc = param_1;
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4,3);
  (**(code **)(*(int *)*param_2 + 0xc))();
  FUN_007337f0();
  uVar2 = (**(code **)(*(int *)*param_2 + 0xc))();
  switch(uVar2) {
  case 0:
    iVar5 = *param_2;
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    ppiVar10 = &piStack_2c0;
    FUN_007ab4f0(ppiVar10);
    FUN_004f7910(ppiVar10);
    FUN_004f7910(&piStack_2c4);
    piVar3 = piStack_2c4;
    if (piStack_2c4 != *(int **)(iVar5 + 0x1c)) {
      do {
        iVar6 = FUN_0045baf0(0x40);
        if (iVar6 == 0) {
          piStack_2c8 = (int *)0x0;
        }
        else {
          piStack_2c8 = (int *)FUN_007a1760();
        }
        *piStack_2c8 = piVar3[2];
        piStack_2c8[8] = param_2[8] + 1;
        if ((param_2[9] == 1) && ((char)piStack_2c0[2] == '\0')) {
          piStack_2c8[9] = 1;
        }
        else {
          piStack_2c8[9] = 0;
        }
        FUN_007a1840(piStack_2c8);
        FUN_004fdec0(&piStack_2c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_210,"---");
        FUN_00411970(abStack_210);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_210);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*(int *)(iVar5 + 0x1c));
    }
    break;
  case 1:
    iVar5 = *param_2;
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    piStack_2c4 = *(int **)(iVar5 + 0x24);
    FUN_004f7910(&piStack_2c0);
    piVar3 = piStack_2c0;
    if (piStack_2c0 != *(int **)(iVar5 + 0x1c)) {
      do {
        iVar6 = FUN_0045baf0(0x40);
        if (iVar6 == 0) {
          piStack_2c8 = (int *)0x0;
        }
        else {
          piStack_2c8 = (int *)FUN_007a1760();
        }
        *piStack_2c8 = piVar3[2];
        piStack_2c8[8] = param_2[8] + 1;
        if ((piVar3 == piStack_2c4) && (param_2[9] == 1)) {
          piStack_2c8[9] = 1;
        }
        else {
          piStack_2c8[9] = 0;
        }
        FUN_007a1840(piStack_2c8);
        FUN_004fdec0(&piStack_2c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_22c,"---");
        FUN_00411970(abStack_22c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_22c);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != *(int **)(iVar5 + 0x1c));
    }
    break;
  default:
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c);
    break;
  case 3:
    pcVar11 = (char *)std::
                      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ::str(local_1f4);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_16c,pcVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_16c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
    piVar3 = (int *)FUN_007eb7e0();
    piStack_2c0 = (int *)FUN_00803bc0();
    piStack_2b8 = (int *)FUN_007adf80();
    iVar5 = FUN_0045baf0(0x40);
    if (iVar5 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007a1760();
    }
    *piVar4 = (int)piVar3;
    piVar4[8] = param_2[8] + 1;
    piVar9 = (int *)0x0;
    piVar4[9] = 0;
    piStack_2c8 = piVar4;
    iVar5 = FUN_0045baf0(0x40);
    if (iVar5 != 0) {
      piVar9 = (int *)FUN_007a1760();
    }
    *piVar9 = (int)piStack_2c0;
    piVar9[8] = param_2[8] + 1;
    piVar9[9] = 0;
    if (param_2[9] == 1) {
      if (piVar3 == piStack_2b8) {
        piVar4[9] = 1;
      }
      else if (piStack_2c0 == piStack_2b8) {
        piVar9[9] = 1;
      }
    }
    piStack_2c4 = piVar9;
    FUN_007a1840(piVar4);
    FUN_007a1840(piVar9);
    FUN_004fdec0(&piStack_2c8);
    iVar5 = FUN_0045baf0(0x40);
    if (iVar5 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_007a1760();
    }
    piStack_2c8 = piVar3;
    pcVar11 = (char *)std::
                      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ::str(local_1f4);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_38,pcVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar3 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    piVar3[8] = param_2[8];
    piVar3[9] = 0;
    FUN_004fdec0(&piStack_2c8);
    FUN_004fdec0(&piStack_2c4);
    break;
  case 5:
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
    iVar5 = FUN_007eb7e0();
    iVar6 = FUN_0045baf0(0x40);
    if (iVar6 == 0) {
      piStack_2c4 = (int *)0x0;
    }
    else {
      piStack_2c4 = (int *)FUN_007a1760();
    }
    *piStack_2c4 = iVar5;
    piStack_2c4[8] = param_2[8] + 1;
    piStack_2c4[9] = param_2[9];
    FUN_007a1840(piStack_2c4);
    FUN_004fdec0(&piStack_2c4);
    break;
  case 10:
    iVar5 = *param_2;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2b4,3);
    pcVar11 = " ";
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    pbVar7 = std::operator<<(abStack_2ac,pbVar8);
    std::operator<<(pbVar7,pcVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_150);
    if (*(char *)(iVar5 + 0x24) == '\0') {
      pcVar11 = "NoTr ";
    }
    else {
      pcVar11 = "Trig ";
    }
    std::operator<<(abStack_2ac,pcVar11);
    cVar1 = (**(code **)**(undefined4 **)(iVar5 + 0x1c))(*(undefined4 *)(param_1 + 4));
    if (cVar1 == '\0') {
      pcVar11 = "StrtF ";
    }
    else {
      pcVar11 = "StrtT ";
    }
    std::operator<<(abStack_2ac,pcVar11);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(abStack_2b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    pbVar8 = abStack_134;
    goto LAB_007a1e8e;
  case 0xb:
    iVar5 = *param_2;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2b4,3);
    pcVar11 = " ";
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    pbVar7 = std::operator<<(abStack_2ac,pbVar8);
    std::operator<<(pbVar7,pcVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    if (*(char *)(iVar5 + 0x28) == '\0') {
      pcVar11 = "NoTr ";
    }
    else {
      pcVar11 = "Trig ";
    }
    std::operator<<(abStack_2ac,pcVar11);
    cVar1 = (**(code **)**(undefined4 **)(iVar5 + 0x1c))(*(undefined4 *)(param_1 + 4));
    if (cVar1 == '\0') {
      pcVar11 = "StrtF ";
    }
    else {
      pcVar11 = "StrtT ";
    }
    std::operator<<(abStack_2ac,pcVar11);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(abStack_2b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    pbVar8 = abStack_c4;
LAB_007a1e8e:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_2b4);
    break;
  case 0xe:
    iVar5 = *(int *)(*param_2 + 0x18);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_2 + 1),pbVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
    *param_2 = iVar5;
    FUN_007a1840(param_2);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_1f4);
  return;
}


