/*
 * Program: BF1942_r.exe
 * Function: FUN_008aab64
 * Entry: 008aab64
 * Naming: address-based
 */


void FUN_008aab64(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int **ppiVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_294 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_278 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_25c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_240 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_224 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_208 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_17c [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_160 [136]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_98 [128];
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_160,3);
  (**(code **)(*(int *)*piVar1 + 0xc))();
  FUN_00821425();
  iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))();
  if (iVar3 == 0) {
    piVar7 = (int *)*piVar1;
    local_c = piVar7;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_160);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar1 + 1),pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_25c);
    iVar3 = FUN_008b79eb();
    if (*(undefined4 **)(iVar3 + 4) == (undefined4 *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)**(undefined4 **)(iVar3 + 4);
    }
    piVar7 = (int *)piVar7[7];
    if ((piVar7 != (int *)0x0) && (piVar8 = (int *)*piVar7, piVar8 != piVar7)) {
      do {
        iVar3 = thunk_FUN_00494e6c(0x40);
        if (iVar3 == 0) {
          local_10 = (int *)0x0;
        }
        else {
          local_10 = (int *)FUN_008aab27();
        }
        *local_10 = piVar8[2];
        local_10[8] = piVar1[8] + 1;
        if ((piVar1[9] == 1) && ((char)param_1[2] == '\0')) {
          local_10[9] = 1;
        }
        else {
          local_10[9] = 0;
        }
        FUN_008aab64(local_10);
        FUN_008aa719(piVar1[0xb],&local_10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"---")
        ;
        thunk_FUN_0042fe2d(piVar1[0xe],local_d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)local_c[7]);
    }
  }
  else if (iVar3 == 1) {
    iVar3 = *piVar1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_160);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (piVar1 + 1),pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_224);
    local_c = *(int **)(iVar3 + 0x24);
    piVar7 = *(int **)(iVar3 + 0x1c);
    if ((piVar7 != (int *)0x0) && (piVar8 = (int *)*piVar7, piVar8 != piVar7)) {
      do {
        iVar6 = thunk_FUN_00494e6c(0x40);
        if (iVar6 == 0) {
          param_1 = (int *)0x0;
        }
        else {
          param_1 = (int *)FUN_008aab27();
        }
        *param_1 = piVar8[2];
        param_1[8] = piVar1[8] + 1;
        if ((piVar8 == local_c) && (piVar1[9] == 1)) {
          param_1[9] = 1;
        }
        else {
          param_1[9] = 0;
        }
        FUN_008aab64(param_1);
        FUN_008aa719(piVar1[0xb],&param_1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,"---")
        ;
        thunk_FUN_0042fe2d(piVar1[0xe],local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)*(int *)(iVar3 + 0x1c));
    }
  }
  else {
    if (iVar3 == 3) {
      pcVar9 = (char *)std::
                       basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::str(local_160);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_278,pcVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar1 + 1),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_278);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_198);
      piVar7 = (int *)FUN_008ba708();
      local_c = piVar7;
      local_18 = (int *)FUN_008ba70c();
      local_14 = (int *)FUN_008ba710();
      iVar3 = thunk_FUN_00494e6c(0x40);
      if (iVar3 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_008aab27();
      }
      *piVar8 = (int)piVar7;
      piVar8[8] = piVar1[8] + 1;
      piVar8[9] = 0;
      param_1 = piVar8;
      iVar3 = thunk_FUN_00494e6c(0x40);
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_008aab27();
      }
      *piVar7 = (int)local_18;
      piVar7[8] = piVar1[8] + 1;
      piVar7[9] = 0;
      if (piVar1[9] == 1) {
        if (local_c == local_14) {
          piVar8[9] = 1;
        }
        else if (local_18 == local_14) {
          piVar7[9] = 1;
        }
      }
      local_10 = piVar7;
      FUN_008aab64(piVar8);
      FUN_008aab64(piVar7);
      FUN_008aa719(piVar1[0xb],&param_1);
      iVar3 = thunk_FUN_00494e6c(0x40);
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_008aab27();
      }
      param_1 = piVar7;
      pcVar9 = (char *)std::
                       basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::str(local_160);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_1b4,pcVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar7 + 1),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec);
      piVar7[8] = piVar1[8];
      piVar7[9] = 0;
      FUN_008aa719(piVar1[0xb],&param_1);
      iVar3 = piVar1[0xb];
      ppiVar10 = &local_10;
    }
    else {
      if (iVar3 != 5) {
        if (iVar3 == 10) {
          iVar3 = *piVar1;
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a0,3);
          pcVar9 = " ";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_160);
          pbVar5 = std::operator<<(local_98,pbVar4);
          std::operator<<(pbVar5,pcVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0);
          if (*(char *)(iVar3 + 0x24) == '\0') {
            pcVar9 = "NoTr ";
          }
          else {
            pcVar9 = "Trig ";
          }
          std::operator<<(local_98,pcVar9);
          cVar2 = (**(code **)**(undefined4 **)(iVar3 + 0x1c))(*(undefined4 *)(local_8 + 4));
          if (cVar2 == '\0') {
            pcVar9 = "StrtF ";
          }
          else {
            pcVar9 = "StrtT ";
          }
          std::operator<<(local_98,pcVar9);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (piVar1 + 1),pbVar4);
          pbVar4 = local_2b0;
        }
        else {
          if (iVar3 != 0xb) {
            if (iVar3 == 0xe) {
              iVar3 = *(int *)(*piVar1 + 0x18);
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::
                          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::str(local_160);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar1 + 1),pbVar4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_294);
              *piVar1 = iVar3;
              FUN_008aab64(piVar1);
            }
            else {
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)std::
                          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::str(local_160);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar1 + 1),pbVar4);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_240);
            }
            goto LAB_008ab17d;
          }
          iVar3 = *piVar1;
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a0,3);
          pcVar9 = " ";
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_160);
          pbVar5 = std::operator<<(local_98,pbVar4);
          std::operator<<(pbVar5,pcVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2cc);
          if (*(char *)(iVar3 + 0x28) == '\0') {
            pcVar9 = "NoTr ";
          }
          else {
            pcVar9 = "Trig ";
          }
          std::operator<<(local_98,pcVar9);
          cVar2 = (**(code **)**(undefined4 **)(iVar3 + 0x1c))(*(undefined4 *)(local_8 + 4));
          if (cVar2 == '\0') {
            pcVar9 = "StrtF ";
          }
          else {
            pcVar9 = "StrtT ";
          }
          std::operator<<(local_98,pcVar9);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::
                   basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::str(local_a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (piVar1 + 1),pbVar4);
          pbVar4 = local_17c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_a0);
        goto LAB_008ab17d;
      }
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::
               basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               str(local_160);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar1 + 1),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_208);
      iVar3 = FUN_008b8228();
      iVar6 = thunk_FUN_00494e6c(0x40);
      if (iVar6 == 0) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)FUN_008aab27();
      }
      *param_1 = iVar3;
      param_1[8] = piVar1[8] + 1;
      param_1[9] = piVar1[9];
      FUN_008aab64(param_1);
      iVar3 = piVar1[0xb];
      ppiVar10 = &param_1;
    }
    FUN_008aa719(iVar3,ppiVar10);
  }
LAB_008ab17d:
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_160);
  return;
}


