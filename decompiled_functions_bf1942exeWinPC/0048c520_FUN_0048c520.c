// Function: FUN_0048c520
// Address: 0048c520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0048c520(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_109;
  int local_108;
  int local_104;
  uint local_100 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [232];
  
  if ((*(int *)(param_1 + 0x1d8) != 0) &&
     (local_108 = **(int **)(param_1 + 0x150), (int *)local_108 != *(int **)(param_1 + 0x150))) {
    do {
      iVar2 = local_108;
      iVar3 = *(int *)(local_108 + 0x10);
      if (*(float *)(iVar3 + 0x14) < _DAT_008c41ac != (*(float *)(iVar3 + 0x14) == _DAT_008c41ac)) {
        local_104 = FUN_00804af0();
        *(float *)(iVar3 + 0x14) =
             (float)(extraout_ST1 - (extraout_ST0 - (float10)local_104) * extraout_ST1);
        if ((*(char *)(iVar3 + 9) != '\0') && (*(char *)(iVar3 + 10) != '\0')) {
          FUN_00487730(iVar3);
          if (*(float *)(iVar3 + 0x18) < _DAT_008c41ac !=
              (*(float *)(iVar3 + 0x18) == _DAT_008c41ac)) {
            FUN_0048a130(iVar3);
            *(undefined4 *)(iVar3 + 0x18) = 0x3dcccccd;
          }
          FUN_004997d0(DAT_009a2168);
        }
        cVar1 = FUN_0049a630();
        if (cVar1 == '\0') {
          local_100[0] = (uint)*(byte *)(iVar2 + 0xc);
          local_100[1] = 0x1c;
          FUN_00748810(local_100);
        }
        if (*(char *)(iVar3 + 0x8c) == '\0') {
          iVar2 = FUN_005828e0();
          if (iVar2 != 0) {
            iVar2 = (**(code **)(**(int **)(param_1 + 0x1d8) + 0x14))
                              (*(undefined4 *)(iVar3 + 0x88),*(undefined4 *)(iVar3 + 0x80),0);
            if (iVar2 == 0) {
              *(undefined1 *)(iVar3 + 0x7c) = 0;
            }
            else if (iVar2 == 0xf) {
              *(undefined1 *)(iVar3 + 0x7c) = 1;
            }
            else {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&local_104,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e8,"");
              iVar2 = FUN_005821a0(4,abStack_e8,0,&local_104);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Error buffering packet. Reason ");
              FUN_005f6720();
              FUN_00582270();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&local_104);
            }
            (**(code **)(**(int **)(param_1 + 0x1d8) + 0x1c))(*(undefined4 *)(iVar3 + 0x88));
          }
        }
        else {
          iVar3 = FUN_005828e0();
          if (iVar3 != 0) {
            local_109 = 1;
            FUN_00499f90(&local_109);
          }
        }
      }
      FUN_00742f70();
    } while (local_108 != *(int *)(param_1 + 0x150));
  }
  return;
}


