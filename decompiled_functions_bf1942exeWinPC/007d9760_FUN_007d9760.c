// Function: FUN_007d9760
// Address: 007d9760


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char __thiscall
FUN_007d9760(int param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  byte bVar1;
  char cVar4;
  FILE *_File;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *_Str2;
  int iVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char local_4029;
  int local_4028;
  int local_4024;
  int local_401c;
  undefined2 local_4018 [2];
  int local_4014;
  int local_4010;
  int local_400c;
  char *local_4008;
  char *local_4004;
  char local_4000 [16380];
  undefined4 uStack_4;
  
  uStack_4 = 0x7d976a;
  FUN_007d96e0();
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    pcVar5 = (char *)(param_2 + 4);
  }
  else {
    pcVar5 = *(char **)(param_2 + 4);
  }
  _File = fopen(pcVar5,"rb");
  pcVar5 = (char *)0x0;
  if (_File == (FILE *)0x0) {
    return '\0';
  }
  fread(&local_4010,4,1,_File);
  fread(&local_401c,4,1,_File);
  local_400c = 0;
  local_4014 = 0;
  local_4028 = -1;
  local_4029 = '\x01';
  local_4024 = 0;
  if (0 < local_4010) {
    do {
      if (local_4029 == '\0') break;
      if ((local_4024 == 1) && (local_4028 == -1)) {
        local_4029 = '\0';
        break;
      }
      if ((_File->_flag & 0x10) != 0) break;
      iVar7 = 0;
      if (0 < local_401c) {
LAB_007d9834:
        if (local_4029 != '\0') {
          bVar1 = (byte)_File->_flag;
          pcVar3 = local_4000;
          while ((bVar1 & 0x10) == 0) {
            fread(local_4018,2,1,_File);
            *pcVar3 = (char)local_4018[0];
            pcVar6 = pcVar3 + 1;
            cVar4 = (char)((ushort)local_4018[0] >> 8);
            if ((0 < iVar7) && (0 < local_4024)) {
              *pcVar6 = cVar4;
              pcVar6 = pcVar3 + 2;
            }
            if (((char)local_4018[0] == '\0') && (cVar4 == '\0')) {
              if (local_4024 == 0) {
                if (local_4028 == -1) {
                  if (*(uint *)(param_3 + 0x18) < 0x10) {
                    _Str2 = param_3 + 4;
                  }
                  else {
                    _Str2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              **)(param_3 + 4);
                  }
                  iVar2 = _stricmp(local_4000,(char *)_Str2);
                  if (iVar2 == 0) {
                    local_4014 = FUN_0061ad00(iVar7);
                    pcVar5 = (char *)FUN_0045baf0(local_4014);
                    *(char **)(param_1 + 0x4000) = pcVar5;
                    local_4028 = iVar7;
                  }
                }
                break;
              }
              if (iVar7 == 0) {
                local_4008 = pcVar5;
                printf("found key:%s\n",local_4000);
              }
              else {
                if (iVar7 != local_4028) break;
                local_4004 = pcVar5;
                FUN_0061ad80();
                FUN_007d9590(&local_4008);
              }
              pcVar3 = local_4000;
              if (local_4000 != pcVar6) goto LAB_007d9930;
              break;
            }
            pcVar3 = pcVar6;
            bVar1 = (byte)_File->_flag;
          }
          goto LAB_007d996b;
        }
      }
LAB_007d9978:
      local_4024 = local_4024 + 1;
    } while (local_4024 < local_4010);
  }
  fclose(_File);
  if (local_4029 == '\0') {
    FUN_007d96e0();
    return '\0';
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x4004),param_3);
  return local_4029;
  while( true ) {
    *pcVar5 = *pcVar3;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
    if (pcVar3 == pcVar6) break;
LAB_007d9930:
    local_400c = local_400c + 1;
    if (local_4014 < local_400c) {
      local_4029 = '\0';
      break;
    }
  }
LAB_007d996b:
  iVar7 = iVar7 + 1;
  if (local_401c <= iVar7) goto LAB_007d9978;
  goto LAB_007d9834;
}


