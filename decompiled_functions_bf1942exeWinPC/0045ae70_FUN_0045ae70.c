// Function: FUN_0045ae70
// Address: 0045ae70


undefined4 * __fastcall FUN_0045ae70(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  char *unaff_EDI;
  undefined *puVar7;
  uint uStack_e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [4];
  char acStack_e0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [16];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [4];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_c0 [192];
  
  if (DAT_0095f8d4 == (int *)0x0) {
    return &DAT_008c3846;
  }
  iVar1 = _stricmp(param_1,"cl_punkbuster");
  if (iVar1 == 0) {
    FUN_00444500();
  }
  else {
    iVar1 = _stricmp(param_1,"sv_punkbuster");
    if (iVar1 != 0) {
      iVar1 = _stricmp(param_1,"mapname");
      if (iVar1 == 0) {
        if (*(uint *)(DAT_00971eac + 0x254) < 0x10) {
          pcVar2 = (char *)(DAT_00971eac + 0x240);
        }
        else {
          pcVar2 = *(char **)(DAT_00971eac + 0x240);
        }
        strncpy(&DAT_009737d0,pcVar2,0xff);
        DAT_009738cf = 0;
        return (undefined4 *)&DAT_009737d0;
      }
      iVar1 = _stricmp(param_1,"server");
      if (iVar1 == 0) {
        piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
        piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (piVar3 != (int *)0x0) {
          iVar1 = (**(code **)(*piVar3 + 0xc4))(&stack0xffffff04);
          if (*(uint *)(iVar1 + 0x18) < 0x10) {
            pcVar2 = (char *)(iVar1 + 4);
          }
          else {
            pcVar2 = *(char **)(iVar1 + 4);
          }
          strncpy(&DAT_009737d0,pcVar2,0xff);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff04);
        }
        if (piVar4 != (int *)0x0) {
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_c4,3);
          puVar7 = &DAT_008c408c;
          pcVar2 = acStack_e0;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar4 + 0xf0))
                             (pcVar2,&DAT_008c408c,*(undefined4 *)(DAT_00971eac + 0x708));
          pbVar6 = std::operator<<(abStack_c0,pbVar5);
          pbVar6 = std::operator<<(pbVar6,pcVar2);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(int)puVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(abStack_c8);
          if (uStack_e8 < 0x10) {
            unaff_EDI = &stack0xffffff04;
          }
          strncpy(&DAT_009737d0,unaff_EDI,0xff);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff00);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(abStack_c8);
        }
        DAT_009738cf = 0;
        return (undefined4 *)&DAT_009737d0;
      }
      iVar1 = _stricmp(param_1,"sv_hostname");
      if (iVar1 == 0) {
        iVar1 = FUN_00441cd0();
        if (*(uint *)(iVar1 + 0x18) < 0x10) {
          pcVar2 = (char *)(iVar1 + 4);
        }
        else {
          pcVar2 = *(char **)(iVar1 + 4);
        }
        strncpy(&DAT_009737d0,pcVar2,0xff);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
        DAT_009738cf = 0;
        return (undefined4 *)&DAT_009737d0;
      }
      iVar1 = _stricmp(param_1,"name");
      if (iVar1 == 0) {
        piVar3 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
        if (piVar3 != (int *)0x0) {
          iVar1 = (**(code **)(*piVar3 + 0x18))();
          if (*(uint *)(iVar1 + 0x18) < 0x10) {
            pcVar2 = (char *)(iVar1 + 4);
          }
          else {
            pcVar2 = *(char **)(iVar1 + 4);
          }
          strncpy(&DAT_009737d0,pcVar2,0xff);
          DAT_009738cf = 0;
          return (undefined4 *)&DAT_009737d0;
        }
      }
      else {
        iVar1 = _stricmp(param_1,"team");
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
          if (iVar1 != 0) {
            sprintf(&DAT_009737d0,"%d");
            DAT_009738cf = 0;
            return (undefined4 *)&DAT_009737d0;
          }
        }
        else {
          iVar1 = _stricmp(param_1,"gamename");
          if (iVar1 == 0) {
            iVar1 = FUN_00459fb0();
            if (*(uint *)(iVar1 + 0x18) < 0x10) {
              pcVar2 = (char *)(iVar1 + 4);
            }
            else {
              pcVar2 = *(char **)(iVar1 + 4);
            }
            strncpy(&DAT_009737d0,pcVar2,0x100);
            FUN_0044c910();
            DAT_009738cf = 0;
            return (undefined4 *)&DAT_009737d0;
          }
          iVar1 = _stricmp(param_1,"console_access");
          if (iVar1 == 0) {
            (**(code **)(*DAT_009a9420 + 0x84))();
            goto LAB_0045aeb6;
          }
        }
      }
      DAT_009737d0 = 0;
      return (undefined4 *)&DAT_009737d0;
    }
    FUN_004444f0();
  }
LAB_0045aeb6:
  sprintf(&DAT_009737d0,"%d");
  return (undefined4 *)&DAT_009737d0;
}


