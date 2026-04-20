/*
 * Program: BF1942_r.exe
 * Function: FUN_005c73ff
 * Entry: 005c73ff
 * Naming: address-based
 */


void FUN_005c73ff(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *_Filename;
  FILE *_File;
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  char *_Mode;
  char local_fc [80];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  undefined4 local_90 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  _Mode = "wb";
  local_18 = in_ECX;
  _Filename = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_1);
  _File = fopen(_Filename,_Mode);
  if (_File != (FILE *)0x0) {
    local_1c = 1;
    fwrite(&local_1c,4,1,_File);
    local_8 = FUN_005c6acf();
    fwrite(&local_8,4,1,_File);
    local_c = 0;
    if (0 < local_8) {
      local_10 = 0;
      do {
        sprintf(local_fc,"bone%d",local_c);
        sVar1 = strlen(local_fc);
        local_14 = sVar1 + 1;
        fwrite(&local_14,2,1,_File);
        fwrite(local_fc,local_14 & 0xffff,1,_File);
        local_20 = 0xffff;
        fwrite(&local_20,2,1,_File);
        puVar2 = (undefined4 *)
                 (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x20))
                           (*(undefined4 *)(local_10 + *(int *)(in_ECX + 0x234)));
        puVar5 = local_90;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar5 = puVar5 + 1;
        }
        local_50 = local_90[0];
        local_4c = local_80;
        local_48 = local_70;
        local_44 = local_60;
        local_40 = local_90[1];
        local_3c = local_7c;
        local_38 = local_6c;
        local_34 = local_5c;
        local_30 = local_90[2];
        local_2c = local_78;
        local_28 = local_68;
        local_24 = local_58;
        fwrite(&local_50,4,0xc,_File);
        local_10 = local_10 + 0x20;
        local_c = local_c + 1;
        in_ECX = local_18;
      } while (local_c < local_8);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_ac,"WorldObjTemplBF\\AnimatedBundle.cpp");
    iVar3 = FUN_006018db(2,local_ac,0x344,&local_3c);
    iVar4 = local_8;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "buildSkeleton. nBones=");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_3c);
    fclose(_File);
  }
  return;
}


