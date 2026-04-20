/*
 * Program: BF1942_r.exe
 * Function: FUN_006fabf5
 * Entry: 006fabf5
 * Naming: address-based
 */


int * FUN_006fabf5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2,uint param_3)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  int *local_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_10 = in_ECX;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_8c,(char *)param_1);
  std::operator+(local_6c,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  if (*(char *)(in_ECX + 0x3a) != '\0') {
    piVar9 = (int *)0x0;
    goto LAB_006fae92;
  }
  thunk_FUN_0049c0f6("TextureManager_load",&DAT_00bfe568);
  piVar3 = (int *)FUN_006f8f0f(param_1,param_2,0);
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendTexture\\TextureManager.cpp");
    iVar4 = FUN_006018db(0,local_30,0xf9,local_4c);
    pcVar16 = "\"";
    pbVar2 = local_6c;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Couldn\'t find a compatible texture handler for texture: \"");
    pbVar5 = std::operator<<(pbVar5,pbVar2);
    std::operator<<(pbVar5,pcVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
LAB_006fafa2:
    piVar9 = (int *)0x0;
  }
  else {
    local_8 = (int *)0x0;
    piVar9 = (int *)0x0;
    local_c = (int *)(**(code **)(*piVar3 + 8))(0x7a12a);
    local_70 = (int *)(**(code **)(*piVar3 + 8))(0x7a12b);
    local_14 = (int *)(**(code **)(*piVar3 + 8))(0x7a12c);
    piVar3 = local_70;
    if (local_c == (int *)0x0) {
      if (local_14 == (int *)0x0) {
        if (local_70 == (int *)0x0) goto LAB_006fae7e;
        uVar8 = (**(code **)(*local_70 + 0x20))(local_6c);
        piVar9 = (int *)FUN_006f87b5(uVar8);
        if (*piVar9 != 0) {
          piVar9 = (int *)FUN_006fa359(param_1,local_8,0);
          if (piVar9 != (int *)0x0) {
            cVar1 = (**(code **)(*piVar3 + 0x18))(local_6c,piVar9);
            if (cVar1 != '\0') goto LAB_006fad38;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_30,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"Engine\\RendTexture\\TextureManager.cpp");
            iVar4 = FUN_006018db(0,local_4c,0x15c,local_30);
            pcVar16 = "\"";
            pbVar2 = local_6c;
            pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar4 + 0x40),"Error loading texture: \"");
            pbVar5 = std::operator<<(pbVar5,pbVar2);
            std::operator<<(pbVar5,pcVar16);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            iVar4 = *piVar9;
            goto LAB_006fb1ff;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"Engine\\RendTexture\\TextureManager.cpp");
          iVar4 = FUN_006018db(0,local_4c,0x14e,local_30);
          pcVar16 = "\"";
          pbVar2 = local_6c;
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Error creating render texture for file: \"");
          pbVar5 = std::operator<<(pbVar5,pbVar2);
          std::operator<<(pbVar5,pcVar16);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        }
      }
      else {
        local_c = (int *)0x0;
        if (*(int *)(local_10 + 0x50) != 0) {
          if (*(undefined4 **)(local_10 + 0x4c) == (undefined4 *)0x0) {
            puVar10 = (undefined4 *)0x0;
          }
          else {
            puVar10 = (undefined4 *)**(undefined4 **)(local_10 + 0x4c);
          }
          for (; puVar10 != *(undefined4 **)(local_10 + 0x4c); puVar10 = (undefined4 *)*puVar10) {
            uVar6 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    rfind(local_6c,"\\",*(uint *)npos_exref);
            if (uVar6 == 0xffffffff) {
              uVar6 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      rfind(local_6c,"/",*(uint *)npos_exref);
              if (uVar6 == 0xffffffff) {
                uVar6 = 0;
              }
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(local_6c,(uint)local_8c,uVar6);
            std::operator+(local_30,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(puVar10 + 2));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
            uVar8 = (**(code **)(*DAT_00c4d2a0 + 0xc))(local_30,2,0,0);
            FUN_00604d99(uVar8);
            piVar3 = local_c;
            if (local_c != (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(local_6c,local_30);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30);
              goto LAB_006fafbf;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          }
        }
        uVar8 = (**(code **)(*DAT_00c4d2a0 + 0xc))(local_6c,2,0,0);
        FUN_00604d99(uVar8);
        piVar3 = local_c;
        if (local_c != (int *)0x0) {
LAB_006fafbf:
          uVar8 = (**(code **)(*local_14 + 0x20))(piVar3);
          piVar9 = (int *)FUN_006f87b5(uVar8);
          if (*piVar9 == 0) {
            if (piVar3 == (int *)0x0) goto LAB_006faf96;
          }
          else {
            (**(code **)(*piVar3 + 0x28))(0,0);
            piVar9 = (int *)FUN_006fa359(param_1,local_8,param_3);
            if (piVar9 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"Engine\\RendTexture\\TextureManager.cpp");
              iVar4 = FUN_006018db(0,local_4c,0x133,local_30);
              pcVar16 = "\"";
              pbVar2 = local_6c;
              pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar4 + 0x40),"Error creating render texture for file: \"");
              pbVar5 = std::operator<<(pbVar5,pbVar2);
              std::operator<<(pbVar5,pcVar16);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_30);
            }
            else {
              cVar1 = (**(code **)(*local_14 + 0x18))(piVar3,piVar9);
              if (cVar1 != '\0') {
                (**(code **)(*piVar3 + 4))();
                goto LAB_006fad38;
              }
              (**(code **)(*piVar9 + 4))();
            }
          }
          iVar4 = *piVar3;
LAB_006fb1ff:
          (**(code **)(iVar4 + 4))();
        }
      }
LAB_006faf96:
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))();
      }
      goto LAB_006fafa2;
    }
    piVar9 = (int *)(**(code **)(*local_c + 0x18))(local_6c);
LAB_006fad38:
    if (piVar9 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      param_3 = 0;
      FUN_006f80c4(piVar9,local_30,&param_3);
      uVar6 = (**(code **)(*piVar9 + 0x14))();
      pcVar16 = " linear";
      if ((uVar6 >> 5 & 1) == 0) {
        pcVar16 = "";
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\RendTexture\\TextureManager.cpp");
      iVar4 = FUN_006018db(0,local_4c,0x16b,local_8c);
      pcVar17 = " mipmaps)";
      uVar6 = (**(code **)(*piVar9 + 0x20))();
      pcVar15 = "k, ";
      uVar7 = param_3 >> 10;
      pcVar14 = ", ";
      pbVar2 = local_30;
      pcVar13 = ", ";
      (**(code **)(*piVar9 + 0x10))();
      pcVar12 = "\", ";
      pcVar11 = "\" (\"";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Texture loaded: \"");
      pbVar5 = std::operator<<(pbVar5,param_1);
      pbVar5 = std::operator<<(pbVar5,pcVar11);
      pbVar5 = std::operator<<(pbVar5,param_2);
      std::operator<<(pbVar5,pcVar12);
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0062aec2();
      pbVar5 = std::operator<<(pbVar5,pcVar16);
      pbVar5 = std::operator<<(pbVar5,pcVar13);
      pbVar5 = std::operator<<(pbVar5,pbVar2);
      pbVar5 = std::operator<<(pbVar5,pcVar14);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
      pbVar5 = std::operator<<(pbVar5,pcVar15);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
      std::operator<<(pbVar5,pcVar17);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
LAB_006fae7e:
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  thunk_FUN_0049c128();
LAB_006fae92:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  return piVar9;
}


