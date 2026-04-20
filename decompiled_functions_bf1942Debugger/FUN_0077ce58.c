/*
 * Program: BF1942_r.exe
 * Function: FUN_0077ce58
 * Entry: 0077ce58
 * Naming: address-based
 */


undefined1 FUN_0077ce58(char param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ushort *puVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  int in_ECX;
  undefined1 uVar7;
  float10 fVar8;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1a8 [8];
  undefined4 uStack_1a0;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_bc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_a0 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_84 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"BFMenu\\Camera.cpp");
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "SelectCamera()");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  (**(code **)(*DAT_00c06104 + 0x90))();
  FUN_0077ce1c();
  piVar3 = (int *)thunk_FUN_00496b1e();
  if ((piVar3 != (int *)0x0) && (local_c != 0)) {
    local_8 = 0;
    iVar2 = local_8;
    if (local_10 != (undefined4 *)0x0) {
      for (puVar1 = (undefined4 *)*local_10; iVar2 = local_8, puVar1 != local_10;
          puVar1 = (undefined4 *)*puVar1) {
        iVar2 = puVar1[2];
        if (*(int *)(in_ECX + 0x108) == 0) {
          if (*(int *)(iVar2 + 0x144) == piVar3[0x2b]) {
            *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar2 + 0x48);
            break;
          }
        }
        else if (*(int *)(iVar2 + 0x48) == *(int *)(in_ECX + 0x108)) break;
      }
    }
    local_8 = iVar2;
    if ((((*(char *)(in_ECX + 0x110) != '\0') && (param_1 != '\0')) || (local_8 == 0)) ||
       (fVar8 = (float10)FUN_005b91fb(), fVar8 < (float10)0.0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_68,"BFMenu\\Camera.cpp");
      iVar2 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Deselecting camera");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))();
      if (((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x3c))(), iVar2 != 0)) &&
         (DAT_00c06104 != (int *)0x0)) {
        (**(code **)(*DAT_00c06104 + 0x9c))();
      }
      *(undefined4 *)(in_ECX + 0x108) = 0;
      *(undefined1 *)(in_ECX + 0x110) = 0;
      thunk_FUN_0042bae5();
      return 0;
    }
    piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
    if ((piVar4 != (int *)0x0) && (piVar3[0x2b] == piVar4[0x2b])) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"SCOUT")
      ;
      (**(code **)(*piVar4 + 0x18))();
      thunk_FUN_00496f2d();
      uStack_1a0 = 0x77cfe7;
      puVar5 = (ushort *)FUN_0060237b();
      uStack_1a0 = 0x77cff1;
      pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)std::operator+(local_bc,puVar5);
      puVar5 = (ushort *)
               std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                               *)local_4c,pbVar6);
      std::operator+(local_68,puVar5);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)local_4c);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_bc);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_84);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      FUN_005b91fb();
      FUN_00921ea8();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_1a8,local_68);
      FUN_0077e572();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))();
      if (((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x3c))(), iVar2 != 0)) &&
         (DAT_00c06104 != (int *)0x0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"BFMenu\\Camera.cpp");
        iVar2 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "camera selected");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        (**(code **)(*DAT_00c06104 + 0x9c))();
      }
      *(undefined1 *)(in_ECX + 0x110) = 1;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_68);
      uVar7 = 1;
      goto LAB_0077d136;
    }
  }
  uVar7 = 0;
LAB_0077d136:
  thunk_FUN_0042bae5();
  return uVar7;
}


