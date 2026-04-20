/*
 * Program: BF1942_r.exe
 * Function: FUN_006880ee
 * Entry: 006880ee
 * Naming: address-based
 */


void FUN_006880ee(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [20];
  undefined4 local_18;
  int local_10;
  int local_c;
  
  piVar8 = param_4;
  iVar2 = FUN_00687257(param_4);
  uVar3 = (**(code **)(*param_4 + 0x20))();
  if ((uVar3 & 0x10) == 0) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,2);
    pcVar10 = " ***\n";
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,"\n\nrem *** ");
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057b9fb();
    std::operator<<(pbVar4,pcVar10);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_c8);
    piVar5 = param_1;
    if ((iVar2 != 0) && (piVar5 = param_2, iVar2 != 1)) {
      piVar5 = param_3;
    }
    iVar2 = *piVar5;
    pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_2c);
    (**(code **)(iVar2 + 0x10))(pcVar10,local_18);
    FUN_00686c30();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_c8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  piVar5 = (int *)(**(code **)(*param_4 + 8))(0xc365);
  if (piVar5 == (int *)0x0) {
    iVar2 = (**(code **)(*param_4 + 0xc))();
    if (iVar2 == 0x9475) {
      piVar5 = (int *)FUN_00686d00(param_4 + 0xf8);
      if ((piVar5 != (int *)0x0) && (uVar3 = (**(code **)(*piVar5 + 0x20))(), (uVar3 & 1) == 0)) {
        uVar9 = (**(code **)(*piVar5 + 0x14))();
        cVar1 = FUN_006019d8(uVar9);
        if (cVar1 != '\0') {
          FUN_006880ee(param_1,param_2,param_3,piVar5,param_5);
        }
      }
    }
    else {
      iVar2 = (**(code **)(*param_4 + 0xc))();
      if (iVar2 == 0x94a7) {
        local_10 = (**(code **)(param_4[0x80] + 0x14))();
        local_c = 0;
        if (0 < local_10) {
          do {
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(param_4[0x79] + 0x1c))(local_2c,local_c);
            pbVar6 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     operator=(local_48,pbVar6);
            iVar2 = *(int *)(pbVar6 + 0x14);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            if (((iVar2 != 0) && (piVar5 = (int *)FUN_00686d00(local_48), piVar5 != (int *)0x0)) &&
               (uVar3 = (**(code **)(*piVar5 + 0x20))(), (uVar3 & 1) == 0)) {
              uVar9 = (**(code **)(*piVar5 + 0x14))();
              cVar1 = FUN_006019d8(uVar9);
              if (cVar1 != '\0') {
                FUN_006880ee(param_1,param_2,param_3,piVar5,param_5);
              }
            }
            local_c = local_c + 1;
          } while (local_c < local_10);
        }
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(param_4[0x80] + 0x10))();
        pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=(local_48,pbVar6);
        if (((*(int *)(pbVar6 + 0x14) != 0) &&
            (piVar5 = (int *)(**(code **)(*DAT_00c4b240 + 0x14))(local_48), piVar5 != (int *)0x0))
           && ((cVar1 = FUN_006019d8(local_48), cVar1 != '\0' &&
               (piVar5 = (int *)(**(code **)(*piVar5 + 8))(0x3709a4ff), piVar5 != (int *)0x0)))) {
          (**(code **)(*piVar5 + 0xc))(param_1);
        }
      }
    }
  }
  else {
    param_4 = (int *)0x0;
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar5 + 0x1c))(local_2c,0);
    pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator=(local_48,pbVar6);
    iVar2 = *(int *)(pbVar6 + 0x14);
    while (std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c),
          iVar2 != 0) {
      piVar7 = (int *)FUN_00686d00(local_48);
      if ((piVar7 != (int *)0x0) && (uVar3 = (**(code **)(*piVar7 + 0x20))(), (uVar3 & 1) == 0)) {
        uVar9 = (**(code **)(*piVar7 + 0x14))();
        cVar1 = FUN_006019d8(uVar9);
        if (cVar1 != '\0') {
          FUN_006880ee(param_1,param_2,param_3,piVar7,param_5);
        }
      }
      param_4 = (int *)((int)param_4 + 1);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x1c))(local_2c,param_4);
      pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(local_48,pbVar6);
      iVar2 = *(int *)(pbVar6 + 0x14);
    }
  }
  iVar2 = (**(code **)(*piVar8 + 0xc))();
  if ((((iVar2 == 0x9494) &&
       (pbVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=(local_48,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(piVar8 + 0xb7)), *(int *)(pbVar6 + 0x14) != 0)) &&
      (piVar8 = (int *)FUN_00686d00(local_48), piVar8 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar8 + 0x20))(), (uVar3 & 1) == 0)) {
    uVar9 = (**(code **)(*piVar8 + 0x14))();
    cVar1 = FUN_006019d8(uVar9);
    if (cVar1 != '\0') {
      FUN_006880ee(param_1,param_2,param_3,piVar8,param_5);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


