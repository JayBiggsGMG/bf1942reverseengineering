/*
 * Program: BF1942_r.exe
 * Function: FUN_005d1056
 * Entry: 005d1056
 * Naming: address-based
 */


void FUN_005d1056(int param_1,float param_2,char param_3,int param_4,char param_5)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  undefined4 *puVar12;
  int *piVar13;
  int in_ECX;
  uint uVar14;
  float10 fVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  ushort local_38;
  int *local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [12];
  undefined1 local_24 [4];
  undefined1 local_20 [12];
  uint local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_34 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x60);
  local_8 = 0;
  uVar6 = FUN_00603842();
  *(undefined4 *)(in_ECX + 0x30) = uVar6;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))();
  if (iVar7 == 3) {
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    uVar14 = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar9 = *(uint *)(in_ECX + 0x28);
    uVar14 = uVar9 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar14;
    if (uVar9 != uVar14) {
      memcpy((void *)(uVar14 * 0x90 + *(int *)(in_ECX + 0x58)),
             (void *)(uVar9 * 0x90 + *(int *)(in_ECX + 0x58)),0x90);
    }
  }
  iVar7 = uVar14 * 0x90;
  *(float *)(iVar7 + 4 + *(int *)(in_ECX + 0x58)) = param_2;
  local_c = iVar7;
  if (*(char *)(DAT_00c54380 + 0x52) != '\0') {
    fVar15 = (float10)FUN_00602944();
    *(float *)(iVar7 + *(int *)(in_ECX + 0x58)) = (float)fVar15;
    if (*(uint *)(in_ECX + 0x24) < 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"Engine\\WorldObjTemplNetwork\\SimpleObjectNetworkable.cpp");
      piVar13 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x4c);
      local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(in_ECX + 4));
      local_10 = (int *)FUN_006018db(5,local_54,0x1be,local_30);
      param_2 = param_2 * 0.001;
      uVar9 = local_14 & 0xffff;
      pcVar17 = " timeStamp ";
      pcVar16 = " id: ";
      pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (**(code **)(*piVar13 + 0x14))();
      pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_10 + 0x10),"SNU ");
      pbVar11 = std::operator<<(pbVar11,pbVar10);
      pbVar11 = std::operator<<(pbVar11,pcVar16);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar9);
      pbVar11 = std::operator<<(pbVar11,pcVar17);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,param_2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      pbVar10 = local_30;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\WorldObjTemplNetwork\\SimpleObjectNetworkable.cpp");
      local_10 = *(int **)(*(int *)(in_ECX + 0x3c) + 0x4c);
      local_38 = *(ushort *)(in_ECX + 4);
      local_14 = FUN_006018db(5,local_30,0x1ba,local_54);
      iVar8 = FUN_00921ea8();
      param_2 = param_2 * 0.001;
      uVar9 = (uint)local_38;
      pcVar18 = " deltaTime ";
      pcVar17 = " timeStamp ";
      pcVar16 = " id: ";
      pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (**(code **)(*local_10 + 0x14))();
      pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (local_14 + 0x40),"SNU ");
      pbVar11 = std::operator<<(pbVar11,pbVar10);
      pbVar11 = std::operator<<(pbVar11,pcVar16);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar9);
      pbVar11 = std::operator<<(pbVar11,pcVar17);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,param_2)
      ;
      pbVar11 = std::operator<<(pbVar11,pcVar18);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,iVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      pbVar10 = local_54;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar10);
  }
  FUN_006034c9(&local_8,0xb);
  cVar4 = (-(param_5 != '\0') & 0x10U) + 0x10;
  if (param_4 == 0) {
    if ((local_8 & 2) != 0) {
      puVar12 = (undefined4 *)FUN_00604ab7(local_20,0x3a03126f);
      puVar1 = (undefined4 *)(iVar7 + 8 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      puVar1[2] = puVar12[2];
      iVar7 = local_c;
    }
    if ((local_8 & 1) != 0) {
      puVar12 = (undefined4 *)FUN_0060488f(local_24,cVar4);
      puVar1 = (undefined4 *)(iVar7 + 0x14 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      puVar1[2] = puVar12[2];
      puVar1[3] = puVar12[3];
      iVar7 = local_c;
    }
    cVar4 = (**(code **)(*local_34 + 0xe0))();
    if (cVar4 != '\0') {
      if ((local_8 & 4) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x3a83126f);
        puVar1 = (undefined4 *)(iVar7 + 0x40 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x20) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x4c + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 8) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x3a83126f);
        puVar1 = (undefined4 *)(iVar7 + 100 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x40) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x70 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x100) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x58 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x200) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x7c + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x80) != 0) {
        uVar5 = FUN_00603ada();
        *(undefined1 *)(iVar7 + 0x8c + *(int *)(in_ECX + 0x58)) = uVar5;
      }
    }
  }
  else {
    iVar8 = param_4 + (uint)*(ushort *)(param_4 + 0x400) * 2;
    if ((local_8 & 2) != 0) {
      puVar12 = (undefined4 *)FUN_0060491f(local_20,iVar8,0x3a03126f);
      puVar1 = (undefined4 *)(iVar7 + 8 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      puVar1[2] = puVar12[2];
      iVar7 = local_c;
    }
    if ((local_8 & 1) != 0) {
      puVar12 = (undefined4 *)FUN_0060488f(local_24,cVar4);
      puVar1 = (undefined4 *)(iVar7 + 0x14 + *(int *)(in_ECX + 0x58));
      *puVar1 = *puVar12;
      puVar1[1] = puVar12[1];
      puVar1[2] = puVar12[2];
      puVar1[3] = puVar12[3];
      iVar7 = local_c;
    }
    cVar4 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 0x60) + 0xe0))();
    if (cVar4 != '\0') {
      if ((local_8 & 4) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,iVar8 + 0xc,0x3a83126f);
        puVar1 = (undefined4 *)(iVar7 + 0x40 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x20) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x4c + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 8) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,iVar8 + 0x24,0x3a83126f);
        puVar1 = (undefined4 *)(iVar7 + 100 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x40) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x70 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x100) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x58 + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x200) != 0) {
        puVar12 = (undefined4 *)FUN_0060491f(local_20,&DAT_00c4ca3c,0x38d1b717);
        puVar1 = (undefined4 *)(iVar7 + 0x7c + *(int *)(in_ECX + 0x58));
        *puVar1 = *puVar12;
        puVar1[1] = puVar12[1];
        puVar1[2] = puVar12[2];
        iVar7 = local_c;
      }
      if ((local_8 & 0x80) != 0) {
        uVar5 = FUN_00603ada();
        *(undefined1 *)(iVar7 + 0x8c + *(int *)(in_ECX + 0x58)) = uVar5;
      }
    }
    *(short *)(param_4 + 0x400) = *(short *)(param_4 + 0x400) + 100;
  }
  piVar13 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc4a4,0xc4a4);
  if ((piVar13 != (int *)0x0) && ((local_8 & 0x10) != 0)) {
    (**(code **)(*piVar13 + 0x14))();
    uVar6 = FUN_00921ea8();
    uVar6 = FUN_006039b3(0,uVar6);
    *(undefined4 *)(iVar7 + 0x88 + *(int *)(in_ECX + 0x58)) = uVar6;
  }
  if ((local_8 & 0x400) != 0) {
    uVar5 = FUN_00603914(2);
    *(undefined1 *)(iVar7 + 0x8d + *(int *)(in_ECX + 0x58)) = uVar5;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar8 = FUN_00603842();
    DAT_00c4ca38 = DAT_00c4ca38 + (iVar8 - *(int *)(in_ECX + 0x30));
    if (param_3 != '\0') {
      iVar7 = *(int *)(in_ECX + 0x58) + iVar7;
      FUN_005d0bd3(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                   *(undefined4 *)(iVar7 + 0x10));
      piVar3 = local_34;
      cVar4 = (**(code **)(*local_34 + 0xe0))();
      iVar7 = local_c;
      if (cVar4 != '\0') {
        if ((local_8 & 4) != 0) {
          (**(code **)(*piVar3 + 0x40))(local_c + 0x40 + *(int *)(in_ECX + 0x58));
        }
        if ((local_8 & 0x20) != 0) {
          (**(code **)(*piVar3 + 0x50))(iVar7 + 0x4c + *(int *)(in_ECX + 0x58));
        }
        if ((local_8 & 8) != 0) {
          (**(code **)(*piVar3 + 0x44))(iVar7 + 100 + *(int *)(in_ECX + 0x58));
        }
        if ((local_8 & 0x40) != 0) {
          (**(code **)(*piVar3 + 0x54))(iVar7 + 0x70 + *(int *)(in_ECX + 0x58));
        }
        if ((local_8 & 0x100) != 0) {
          (**(code **)(*piVar3 + 0x58))(iVar7 + 0x58 + *(int *)(in_ECX + 0x58));
        }
        if ((local_8 & 0x200) != 0) {
          (**(code **)(*piVar3 + 0x5c))(iVar7 + 0x7c + *(int *)(in_ECX + 0x58));
        }
        if (((local_8 & 0x80) != 0) && (*(char *)(in_ECX + 0x14) == '\0')) {
          if (*(char *)(iVar7 + 0x8c + *(int *)(in_ECX + 0x58)) == '\0') {
            (**(code **)(*piVar3 + 0xd4))();
          }
          else {
            (**(code **)(*piVar3 + 0xd8))(0xffffffff);
          }
        }
      }
      *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
      iVar7 = local_c;
    }
    if (((*(char *)(in_ECX + 0x14) == '\0') && (piVar13 != (int *)0x0)) && ((local_8 & 0x10) != 0))
    {
      iVar8 = *(int *)(iVar7 + 0x88 + *(int *)(in_ECX + 0x58));
      fVar2 = (float)iVar8;
      if (iVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      (**(code **)(*piVar13 + 0x18))(fVar2);
    }
    if ((local_8 & 0x400) != 0) {
      *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x11a) =
           *(undefined1 *)(iVar7 + 0x8d + *(int *)(in_ECX + 0x58));
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\WorldObjTemplNetwork\\SimpleObjectNetworkable.cpp");
    iVar7 = FUN_006018db(4,local_54,0x230,local_30);
    pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf(local_70,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


