/*
 * Program: BF1942_r.exe
 * Function: FUN_007668cf
 * Entry: 007668cf
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007668cf(void)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  float local_11bc [1024];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0 [28];
  char local_184 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  float local_c;
  float local_8;
  
  local_8 = 1.0874208e-38;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,"/");
  thunk_FUN_004760bb(local_68);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_1bc,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)"Font/");
  pcVar4 = (char *)std::operator+(local_1a0,pbVar3);
  std::operator+(local_4c,pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_4c);
  if (cVar2 == '\0') {
    pcVar4 = (char *)std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               (local_68,"Font/");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_84,pcVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_4c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_4c);
    if (cVar2 == '\0') {
      iVar6 = 0;
      goto LAB_00766c3e;
    }
  }
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_4c);
  FUN_0072d856(pcVar4);
  local_c = 0.0;
  iVar5 = 0;
  local_8 = 0.0;
  local_1c = 0;
  cVar2 = FUN_00766841();
  while (cVar2 != '\0') {
    if (local_184[0] == '#') {
LAB_00766a05:
      cVar2 = FUN_007667e3();
      if (cVar2 == '\0') break;
    }
    else {
      iVar6 = strncmp(local_184,"0x",2);
      if (iVar6 == 0) {
        if (iVar5 != 0) {
          sscanf(local_184,"%x",&local_28);
          iVar1 = local_28;
          iVar6 = local_28 * 4;
          FUN_00766841();
          local_30 = atoi(local_184);
          FUN_00766841();
          local_2c = atoi(local_184);
          FUN_00766841();
          local_24 = atoi(local_184);
          local_11bc[iVar6] = (float)local_30 * local_c;
          local_11bc[iVar1 * 4 + 1] = (float)local_2c * local_8;
          local_11bc[iVar1 * 4 + 2] = (float)local_24 * local_c;
          local_11bc[iVar1 * 4 + 3] = (float)local_1c * local_8;
          goto LAB_00766a05;
        }
LAB_00766c02:
        iVar6 = 0;
        goto LAB_00766c34;
      }
      iVar6 = strcmp(local_184,"Texture");
      if (iVar6 == 0) {
        FUN_00766841();
        FUN_00766841();
        iVar6 = 0;
        iVar5 = FUN_0072ae27(0);
        if (iVar5 == 0) goto LAB_00766c34;
        local_c = *(float *)(iVar5 + 0x44) / (float)*(int *)(iVar5 + 0x4c);
        local_8 = *(float *)(iVar5 + 0x48) / (float)*(int *)(iVar5 + 0x50);
      }
      else {
        iVar6 = strcmp(local_184,"CharacterHeight");
        if (iVar6 == 0) {
          FUN_00766841();
          FUN_00766841();
          local_1c = atoi(local_184);
        }
        else {
          iVar6 = strcmp(local_184,"Version");
          if (iVar6 == 0) {
            FUN_00766841();
            FUN_00766841();
            iVar6 = atoi(local_184);
            if (iVar6 != 1) goto LAB_00766c02;
          }
        }
      }
    }
    cVar2 = FUN_00766841();
  }
  iVar6 = thunk_FUN_00494e6c(0x38);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_007666f6(local_20);
  }
  *(float *)(iVar6 + 0x28) = (float)local_1c;
  memcpy(*(void **)(iVar6 + 0x2c),local_11bc,0x1000);
  *(float *)(iVar6 + 0x30) = local_c;
  *(float *)(iVar6 + 0x34) = local_8;
  *(int *)(iVar6 + 0x24) = iVar5;
LAB_00766c34:
  FUN_0072d90f();
LAB_00766c3e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  return iVar6;
}


