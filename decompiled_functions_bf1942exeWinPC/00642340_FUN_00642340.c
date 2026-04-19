// Function: FUN_00642340
// Address: 00642340


/* WARNING: Removing unreachable block (ram,0x0064250d) */

int * __thiscall FUN_00642340(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_EDI;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [24];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_38,param_2);
  std::operator+(local_54,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((*(char *)(param_1 + 0x3a) != '\0') ||
     (piVar3 = (int *)FUN_006416f0(param_2,param_3,0), piVar3 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    return (int *)0x0;
  }
  piVar8 = (int *)0x0;
  piVar4 = (int *)(**(code **)(*piVar3 + 8))(DAT_00903a8c);
  piVar5 = (int *)(**(code **)(*piVar3 + 8))(DAT_00903a90);
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_00903a94);
  if (piVar4 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(&stack0xffffffa0);
LAB_006423f9:
    if (piVar8 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      FUN_00641340(piVar8,abStack_44,&uStack_8);
      (**(code **)(*piVar8 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    }
LAB_0064242a:
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffa0);
    return piVar8;
  }
  if (piVar3 == (int *)0x0) {
    if (piVar5 == (int *)0x0) goto LAB_0064242a;
    uVar7 = (**(code **)(*piVar5 + 0x20))(&stack0xffffffa0);
    piVar3 = (int *)FUN_006414e0(uVar7);
    if ((*piVar3 != 0) && (piVar8 = (int *)FUN_00641ec0(uStack_8,piStack_4,0), piVar8 != (int *)0x0)
       ) {
      cVar1 = (**(code **)(*piVar5 + 0x18))(&stack0xffffffa0,piVar8);
      if (cVar1 == '\0') {
        (**(code **)(*piVar8 + 4))();
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))();
        }
        goto LAB_00642558;
      }
      goto LAB_006423f9;
    }
  }
  else {
    if (*(int *)(unaff_EDI + 0x50) != 0) {
      piVar4 = (int *)FUN_004f7910(&stack0xffffff98);
      piVar4 = (int *)*piVar4;
      if (piVar4 != *(int **)(unaff_EDI + 0x4c)) {
        do {
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0xffffffa0,"\\",*(uint *)npos_exref);
          if ((uVar6 == 0xffffffff) &&
             (uVar6 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      rfind((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xffffffa0,"/",*(uint *)npos_exref), uVar6 == 0xffffffff)) {
            uVar6 = 0;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffffa0,(uint)abStack_28,uVar6);
          std::operator+(abStack_44,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(piVar4 + 2));
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
          piVar5 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(abStack_44,2,0,0);
          if (piVar5 != (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffffa0,abStack_44);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_44);
            goto LAB_00642587;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)*(int *)(unaff_EDI + 0x4c));
      }
    }
    piVar5 = (int *)(**(code **)(*DAT_009a2380 + 0xc))(&stack0xffffffa0,2,0,0);
    if (piVar5 != (int *)0x0) {
LAB_00642587:
      piVar4 = (int *)(**(code **)(*piVar3 + 0x20))(piVar5);
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 4))();
      }
      piStack_4 = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x28))(0,0);
        piVar8 = (int *)FUN_00641ec0(uStack_10,uStack_c,uStack_8);
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar3 + 0x18))(piVar5,piVar8);
          if (cVar1 != '\0') {
            (**(code **)(*piVar5 + 4))();
            goto LAB_006423f9;
          }
          (**(code **)(*piVar8 + 4))();
        }
        (**(code **)(*piVar5 + 4))();
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))();
        }
        goto LAB_00642558;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))();
  }
LAB_00642558:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffa0);
  return (int *)0x0;
}


