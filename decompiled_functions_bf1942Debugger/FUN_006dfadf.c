/*
 * Program: BF1942_r.exe
 * Function: FUN_006dfadf
 * Entry: 006dfadf
 * Naming: address-based
 */


undefined4
FUN_006dfadf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **ppbVar8;
  undefined4 *puVar9;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  int local_c [2];
  
  std::operator+(local_a0,(char *)param_1);
  std::operator+(local_d8,(char *)param_1);
  FUN_00604db6();
  uVar7 = 0;
  cVar1 = FUN_00605358(local_a0,2,0,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\GeomBase\\HeightMap.cpp");
    iVar2 = FUN_006018db(4,local_4c,0x2c4,local_30);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_a0);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,"HeightMap::load, %s does not exist\n",pcVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    pbVar4 = local_30;
  }
  else {
    (**(code **)(*(int *)(in_ECX + -4) + 0xc))();
    piVar10 = local_c;
    ppbVar8 = &local_10;
    uVar5 = FUN_00605003(ppbVar8,piVar10);
    cVar1 = FUN_006df77d(uVar5,ppbVar8,piVar10);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\GeomBase\\HeightMap.cpp");
      iVar2 = FUN_006018db(4,local_30,0x2d4,local_4c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,"HeightMap::load, is not a valid heightmap %d %d\n",local_10,
                            local_c[0]);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    }
    else {
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (in_ECX + 0x18) = local_10;
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (in_ECX + 0x1c) = local_10;
      uVar5 = FUN_00605003();
      local_14 = thunk_FUN_00494ed3(uVar5);
      uVar5 = FUN_00605003();
      iVar2 = FUN_00604dd4(local_14,uVar5);
      iVar6 = FUN_00605003();
      if (iVar2 == iVar6) {
        if (local_c[0] == 8) {
          uVar7 = 0;
          cVar1 = FUN_00605358(local_d8,2,0,0);
          if (cVar1 != '\0') {
            piVar10 = local_c;
            puVar9 = &param_1;
            uVar5 = FUN_00605003(puVar9,piVar10);
            cVar1 = FUN_006df77d(uVar5,puVar9,piVar10);
            if (((cVar1 != '\0') && (param_1 == local_10)) && (local_c[0] == 8)) {
              uVar7 = FUN_00605003();
              uVar7 = thunk_FUN_00494ed3(uVar7);
              uVar5 = FUN_00605003();
              FUN_00604dd4(uVar7,uVar5);
            }
          }
          uVar5 = FUN_006df7d7(local_14,uVar7,local_10);
        }
        else {
          uVar5 = local_14;
          if (local_c[0] != 0x10) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_30,"Engine\\GeomBase\\HeightMap.cpp");
            iVar2 = FUN_006018db(0,local_30,0x300,local_4c);
            pcVar3 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_a0);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_f4,"HeightMap::load, unsupported hmapformat\n",pcVar3);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            goto LAB_006dff56;
          }
        }
        *(undefined4 *)(in_ECX + 0x28) = uVar5;
        iVar2 = (*(int *)(in_ECX + 0x18) * *(int *)(in_ECX + 0x1c)) / 8;
        *(int *)(in_ECX + 0x10) = iVar2;
        iVar2 = thunk_FUN_00494ed3(iVar2);
        *(int *)(in_ECX + 0x14) = iVar2;
        if (iVar2 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_84,"Engine\\GeomBase\\HeightMap.cpp");
          param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_006018db(0,local_84,0x30b,local_68);
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_a0);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_bc,"HeightMap::load, %s is not a valid heightmap\n",pcVar3);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_1 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          (**(code **)(*(int *)(in_ECX + -4) + 0xc))();
          *(undefined4 *)(in_ECX + 0x18) = 0;
          *(undefined4 *)(in_ECX + 0x1c) = 0;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"Engine\\GeomBase\\HeightMap.cpp");
        iVar2 = FUN_006018db(0,local_68,0x311,local_84);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_bc,"heightmap size %d m_mask 0x%X, m_shift %d",
                              *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x24),
                              *(undefined4 *)(in_ECX + 0x20));
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
        uVar7 = 1;
        goto LAB_006dff56;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\GeomBase\\HeightMap.cpp");
      iVar2 = FUN_006018db(0,local_30,0x2e1,local_4c);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_1);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,"HeightMap::load, failed to load file\n",pcVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    }
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    pbVar4 = local_4c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
LAB_006dff56:
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
  return uVar7;
}


