/*
 * Program: BF1942_r.exe
 * Function: FUN_008ddc0c
 * Entry: 008ddc0c
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_008ddc0c(uint *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 local_1248 [1120];
  undefined1 local_c8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [12];
  int local_b4;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  byte local_a4 [4];
  undefined4 local_a0;
  uint local_9c;
  uint local_98 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined1 local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0x8ddc1b;
  FUN_008a0e61(0x1000);
  FUN_008dc505(*(undefined4 *)(in_ECX + 0x24),param_1,local_1248);
  local_20 = *param_1 & 0xffffffc0;
  local_10 = param_1[2] & 0xffffffc0;
  puVar6 = local_1248;
  for (iVar8 = 0x400; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
  local_2c = param_1._3_1_;
  FUN_008dd1be();
  bVar2 = 0;
  local_8 = 0;
  local_14 = 1 << ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x24) + 0xc508) & 0x1f);
  do {
    local_c = local_8 << 6;
    local_18 = (undefined4 *)0x0;
    do {
      puVar6 = local_18;
      cVar4 = FUN_008041fd(local_c + (int)local_18);
      if (cVar4 == '\0') {
        iVar9 = local_8 + local_10;
        iVar8 = local_20 + (int)puVar6;
        FUN_008d2508(iVar8,iVar9);
        iVar8 = FUN_008041da(iVar8,iVar9);
        if (iVar8 == 0) {
          local_a0 = 0;
          local_98[1] = 0x40;
          local_98[0] = local_8;
          local_a4[0] = bVar2;
          local_9c = (uint)puVar6;
          iVar8 = FUN_008dd47f(0x40,0x40,local_a4,local_a4,local_44);
          if (iVar8 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_7c,"area");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_60,"AIPathFinding\\StrategicMap.cpp");
            FUN_006018db(3,local_60,0xd7,local_7c);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
          }
          local_b0 = (uint)bVar2;
          local_34 = local_9c;
          local_30 = local_98[0];
          uStack_ac = local_9c;
          uStack_a8 = local_98[0];
          local_b4 = iVar8;
          local_38 = local_b0;
          FUN_008dd38d(local_c8,&local_b4);
          bVar2 = bVar2 + 1;
          puVar6 = local_18;
        }
      }
      local_18 = (undefined4 *)((int)puVar6 + local_14);
    } while (local_18 < 0x40);
    local_8 = local_8 + local_14;
  } while (local_8 < 0x40);
  if (4 < local_24) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"AIPathFinding\\StrategicMap.cpp");
    uVar10 = *param_1;
    uVar7 = param_1[2];
    iVar8 = FUN_006018db(2,local_7c,0xe8,local_60);
    pcVar11 = " ";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                             "MORE THAN 4 AREAS IN A STRATEGIC CELL: ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  piVar3 = local_28;
  FUN_004daa00(0);
  puVar6 = (undefined4 *)FUN_008dc46e(param_1);
  *puVar6 = 0;
  pbVar1 = (byte *)(puVar6 + 1);
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  puVar6[2] = 0;
  *(undefined1 *)(puVar6 + 3) = 0;
  if (4 < local_24) {
    *pbVar1 = *pbVar1 & 0x3f | 0x40;
  }
  local_8 = 0;
  do {
    if (piVar3 == (int *)*local_28) {
      FUN_008dc0ca(local_8);
    }
    else {
      iVar8 = FUN_008dce2b();
      FUN_008dc24b(local_8,*(undefined4 *)(iVar8 + 8));
      iVar8 = FUN_008dce2b();
      FUN_008dc2d1(local_8,*(undefined4 *)(iVar8 + 0xc));
      iVar8 = FUN_008dce2b();
      iVar9 = FUN_008dce2b();
      iVar9 = *(int *)(iVar9 + 0xc) + local_10;
      iVar8 = *(int *)(iVar8 + 8) + local_20;
      FUN_008d2508(iVar8,iVar9);
      iVar8 = FUN_008041da(iVar8,iVar9);
      if (iVar8 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_60,
                   "mVehicle->getMinLevelMap()->getPixel(cellX+it->second.x, cellZ+it->second.z) == 0"
                  );
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_7c,"AIPathFinding\\StrategicMap.cpp");
        FUN_006018db(3,local_7c,0xff,local_60);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      }
      FUN_008dc04d(local_8);
      iVar8 = FUN_008dce2b();
      FUN_0051667b(iVar8 + 4);
      FUN_008dcd44();
    }
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  local_8 = 0;
  local_c = local_10;
  iVar8 = local_14 << 6;
  local_18 = local_1248;
  local_1c = iVar8;
  do {
    local_10 = 0;
    param_1 = (uint *)local_20;
    do {
      uVar10 = 0;
      while( true ) {
        if ((local_38 == 0) || ((uint)((int)(local_34 - local_38) >> 2) <= uVar10))
        goto LAB_008de10a;
        if ((uint)*(byte *)((int)local_18 + local_10) == *(uint *)(local_38 + uVar10 * 4)) break;
        uVar10 = uVar10 + 1;
      }
      uVar7 = FUN_008041da(param_1,local_c);
      if ((uVar7 != uVar10) && (iVar9 = FUN_008041da(param_1,local_c), iVar9 != 3)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_7c,"AIPathFinding\\StrategicMap.cpp");
        iVar8 = FUN_006018db(2,local_7c,0x118,local_60);
        pcVar11 = " ";
        uVar7 = (uint)param_1;
        uVar12 = local_c;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar8 + 0x40),"Redundant information at: ");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
        pbVar5 = std::operator<<(pbVar5,pcVar11);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        iVar8 = local_1c;
      }
      FUN_0080418e(param_1,local_c,uVar10);
      uVar7 = FUN_008041da(param_1,local_c);
      if (uVar7 != uVar10) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_98,"mInfoMap->getPixel(cellX + x, cellZ + z) == id");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c0,"AIPathFinding\\StrategicMap.cpp");
        FUN_006018db(3,local_c0,0x11c,local_98);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_98);
      }
LAB_008de10a:
      local_10 = local_10 + local_14;
      param_1 = (uint *)((int)param_1 + local_14);
    } while (local_10 < 0x40);
    local_8 = local_8 + local_14;
    local_18 = (undefined4 *)((int)local_18 + iVar8);
    local_c = local_c + local_14;
    if (0x3f < local_8) {
      FUN_004dd382();
      FUN_008dd454();
      thunk_FUN_00494f9e(local_40);
      return;
    }
  } while( true );
}


