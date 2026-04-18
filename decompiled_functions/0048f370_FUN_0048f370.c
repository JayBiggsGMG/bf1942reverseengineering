// Function: FUN_0048f370
// Address: 0048f370


/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_0048f370(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_2c8;
  undefined1 uStack_2c1;
  int local_2c0 [2];
  uint local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined1 auStack_2a4 [4];
  int iStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_27c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_270 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_26c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_260 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_250 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_244 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_228 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [12];
  undefined1 auStack_1b8 [12];
  undefined **ppuStack_1ac;
  undefined **ppuStack_16f;
  undefined **ppuStack_13b;
  undefined **ppuStack_113;
  
  if (param_1[0x76] != 0) {
LAB_0048f390:
    do {
      iVar3 = FUN_0048a260(&local_2c8);
      switch(iVar3) {
      case 0:
        uStack_2c1 = (undefined1)local_2c8;
        piVar4 = (int *)FUN_00488cb0(&local_2b8,&uStack_2c1);
        if ((*piVar4 != param_1[0x54]) && (iVar3 = *(int *)(*piVar4 + 0x10), iVar3 != 0)) {
          FUN_00499bb0();
          piVar4 = *(int **)(iVar3 + 0x1c);
          local_2c0[0] = *(int *)(iVar3 + 0x84);
          if ((piVar4 != (int *)0x0) &&
             ((bVar1 = (**(code **)(*piVar4 + 0xc))(),
              (*(uint *)(iVar3 + 0x6c) >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0 &&
              (cVar2 = (**(code **)(*piVar4 + 0x14))(local_2c0[0]), cVar2 == '\0')))) {
            uStack_284 = local_2c8;
            uStack_280 = 0x1d;
            FUN_00748810(&uStack_284);
          }
          piVar4 = *(int **)(iVar3 + 0x20);
          if ((piVar4 != (int *)0x0) &&
             (bVar1 = (**(code **)(*piVar4 + 0xc))(),
             (*(uint *)(iVar3 + 0x6c) >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0)) {
            cVar2 = (**(code **)(*piVar4 + 0x14))(local_2c0[0]);
            if (cVar2 == '\0') {
              uStack_2ac = local_2c8;
              uStack_2a8 = 0x1d;
              FUN_00748810(&uStack_2ac);
            }
            piVar4 = (int *)FUN_004b34b0();
            while (piVar4 != (int *)0x0) {
              func_0x0048e350(local_2c8,piVar4);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))(1);
              }
              piVar4 = (int *)FUN_004b34b0();
            }
          }
          piVar4 = *(int **)(iVar3 + 0x24);
          if (((piVar4 != (int *)0x0) &&
              (bVar1 = (**(code **)(*piVar4 + 0xc))(),
              (*(uint *)(iVar3 + 0x6c) >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0)) &&
             (cVar2 = (**(code **)(*piVar4 + 0x14))(local_2c0[0]), cVar2 == '\0')) {
            uStack_29c = local_2c8;
            uStack_298 = 0x1d;
            FUN_00748810(&uStack_29c);
          }
          piVar4 = *(int **)(iVar3 + 0x28);
          if (((piVar4 != (int *)0x0) &&
              (bVar1 = (**(code **)(*piVar4 + 0xc))(),
              (*(uint *)(iVar3 + 0x6c) >> 0x19 & 1 << (bVar1 & 0x1f) & 0x3f) != 0)) &&
             (cVar2 = (**(code **)(*piVar4 + 0x14))(local_2c0[0]), cVar2 == '\0')) {
            uStack_28c = local_2c8;
            uStack_288 = 0x1d;
            FUN_00748810(&uStack_28c);
          }
        }
        goto LAB_0048f390;
      case 1:
        iVar3 = FUN_0045baf0(0x178);
        if (iVar3 == 0) {
          iVar3 = 0;
code_r0x0048f5bf:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1f0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_20c,"");
          iVar7 = FUN_005821a0(4,abStack_20c,0,abStack_1f0);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0(abStack_1d4,"Failed to create client connection");
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          pbVar5);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0)
          ;
        }
        else {
          iVar3 = FUN_0049ab50();
          if (iVar3 == 0) goto code_r0x0048f5bf;
        }
        FUN_00499df0(local_2c8);
        auStack_2a4[0] = (undefined1)local_2c8;
        iStack_2a0 = iVar3;
        FUN_0048a710(local_2c0,auStack_2a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_228,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00971eac + 0x7d4));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_244,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00971eac + 0x930));
        uVar6 = FUN_004432d0(auStack_1b8);
        uVar6 = func_0x004a5ef0(abStack_244,abStack_228,uVar6);
        FUN_004b3c90(uVar6);
        ppuStack_113 = &PTR_LAB_008d8450;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_250);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_234);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_26c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00971eac + 0x508));
        uVar6 = func_0x004a6170(abStack_26c);
        FUN_004b3c90(uVar6);
        ppuStack_1ac = &PTR_LAB_008d8450;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_270);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_28c);
        cVar2 = func_0x00459ba0();
        if (cVar2 == '\0') {
          uVar10 = 0;
          uVar8 = 0xffffffff;
          puVar9 = &uStack_28c;
          uVar6 = FUN_00499cf0(0);
          uVar6 = func_0x004a5cc0(uVar6,puVar9,uVar8,uVar10);
          FUN_004b3c90(uVar6);
          ppuStack_13b = &PTR_LAB_008d8450;
        }
        else {
          FUN_00459990();
          uVar10 = 0;
          uVar8 = 0x2c9;
          puVar9 = &uStack_28c;
          uVar6 = FUN_00499cf0(0);
          uVar6 = func_0x004a5cc0(uVar6,puVar9,uVar8,uVar10);
          FUN_004b3c90(uVar6);
          ppuStack_16f = &PTR_LAB_008d8450;
        }
        FUN_0048ac60(local_2c8,0);
        FUN_00488630();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c);
        goto LAB_0048f390;
      case 10:
        uStack_294 = local_2c8;
        uStack_290 = 10;
        FUN_00748810(&uStack_294);
        goto LAB_0048f390;
      case 0xd:
        local_2b4 = local_2c8;
        local_2b0 = 0xd;
        FUN_00748810(&local_2b4);
        goto LAB_0048f390;
      }
    } while (iVar3 != 8);
    if (param_1[0x176] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1[0x177] - param_1[0x176] >> 3;
    }
    local_2b8 = (uint)(iVar3 != 0);
    if (local_2b8 != 0) {
      local_2c0[0] = 0;
      if (local_2b8 != 0) {
        do {
          iVar3 = local_2c0[0];
          local_2c8 = *(undefined4 *)(param_1[0x176] + 4 + local_2c0[0] * 8);
          uVar6 = *(undefined4 *)(param_1[0x176] + local_2c0[0] * 8);
          iVar7 = (**(code **)(*DAT_0097d76c + 0x18))(uVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c);
          if (iVar7 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(abStack_27c,
                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar7 + 0x1fc));
            if (*(int *)(DAT_00971eac + 0xa1c) != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_260,"disconnectPlayer");
              FUN_0040a700(abStack_260,iVar7);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_260);
              FUN_00409dd0();
            }
            if (*(char *)(iVar7 + 0xa9) != '\0') {
              FUN_004ae4a0(iVar7,0);
            }
            (**(code **)(*param_1 + 0x70))(iVar7,0);
            iVar3 = *param_1;
            uVar8 = (**(code **)(*DAT_009a9390 + 0x24))
                              (*(undefined2 *)(*(int *)(*(int *)(iVar7 + 0xa4) + 0x68) + 4));
            (**(code **)(iVar3 + 0x54))(uVar8);
            (**(code **)(param_1[0x51] + 0x18c))(iVar7);
            iVar3 = local_2c0[0];
          }
          FUN_0048b7e0(uVar6,local_2c8,abStack_27c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c)
          ;
          local_2c0[0] = iVar3 + 1;
        } while (local_2c0[0] < (int)local_2b8);
      }
      FUN_00629d40(0,local_2b4,local_2b0);
    }
    FUN_0060daf0();
  }
  return;
}


