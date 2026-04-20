/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc878
 * Entry: 006fc878
 * Naming: address-based
 */


undefined4 FUN_006fc878(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ushort *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  ushort local_418 [480];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  int *local_3c;
  int local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    FUN_006018db(3,local_30,0x28,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 8))(0x7a125);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  local_3c = piVar2;
  cVar1 = FUN_006fc474(param_1,&local_28);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((((local_28._2_1_ != '\x03') && (local_28._2_1_ != '\x02')) && (local_28._2_1_ != '\n')) &&
     (local_28._2_1_ != '\x01')) {
    return 0;
  }
  cVar1 = FUN_006fc7e3(local_28,uStack_24,uStack_20,local_1c,local_18,&param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  local_10 = (undefined1 *)0x0;
  local_c = 0;
  local_14 = (undefined1 *)(**(code **)(*piVar2 + 0x10))();
  piVar5 = param_2;
  if (param_2 == (int *)0xa) {
    if ((local_14 != (undefined1 *)0x1) && (local_14 != (undefined1 *)0x6)) goto LAB_006fcbbb;
    iVar8 = (int)(short)local_1c;
    iVar3 = (**(code **)(*piVar2 + 0x30))();
    if (iVar3 != iVar8) {
      return 0;
    }
    iVar8 = (int)local_1c._2_2_;
    iVar3 = (**(code **)(*piVar2 + 0x34))();
    if (iVar3 != iVar8) {
      return 0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x28))(0,local_14,0,&local_10,0);
    if (cVar1 != '\0') {
      if (*(int *)(local_8 + 8) == 0) {
        (**(code **)(*param_1 + 0xc))(local_418);
        puVar6 = local_418;
      }
      else {
        (**(code **)(*param_1 + 0x14))(0x300);
        puVar6 = *(ushort **)(local_8 + 8);
      }
      iVar3 = (int)(short)local_1c;
      param_2 = (int *)(iVar8 * iVar3);
      local_38 = thunk_FUN_00494ed3(param_2);
      cVar1 = FUN_006fc676(local_28,uStack_24,uStack_20,local_1c,local_18,(byte)local_18 >> 3,
                           param_1,local_38,iVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      if (local_14 == (undefined1 *)0x1) {
        piVar2 = (int *)0x0;
        if (param_2 != (int *)0x0) {
          puVar9 = local_10 + 2;
          param_1 = (int *)local_10;
          iVar3 = 1 - (int)puVar9;
          local_14 = local_10 + iVar3;
          do {
            iVar8 = (uint)*(byte *)((int)piVar2 + local_38) * 3;
            *(undefined1 *)param_1 = *(undefined1 *)(iVar8 + (int)puVar6);
            puVar9[(int)(local_10 + iVar3)] = *(undefined1 *)((int)puVar6 + iVar8 + 1);
            *puVar9 = *(undefined1 *)((int)puVar6 + iVar8 + 2);
            piVar2 = (int *)((int)piVar2 + 1);
            puVar9 = puVar9 + 3;
            param_1 = (int *)((int)param_1 + 3);
          } while (piVar2 < param_2);
        }
      }
      else {
        iVar3 = 0;
        pbVar7 = (byte *)((int)puVar6 + 1);
        do {
          local_418[iVar3] =
               ((ushort)(pbVar7[1] >> 3) << 6 | (ushort)(*pbVar7 >> 2)) << 5 |
               (ushort)(pbVar7[-1] >> 3);
          iVar3 = iVar3 + 1;
          pbVar7 = pbVar7 + 3;
        } while (iVar3 < 0x100);
        piVar2 = (int *)0x0;
        if (param_2 != (int *)0x0) {
          do {
            *(ushort *)(local_10 + (int)piVar2 * 2) = local_418[*(byte *)((int)piVar2 + local_38)];
            piVar2 = (int *)((int)piVar2 + 1);
          } while (piVar2 < param_2);
        }
      }
      thunk_FUN_00494f9e(local_38);
      piVar2 = local_3c;
      goto LAB_006fcb11;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    uVar10 = 0x52;
  }
  else {
    if ((param_2 == (int *)0x9) && (local_14 == (undefined1 *)0x8)) {
      piVar5 = (int *)0x8;
    }
LAB_006fcbbb:
    cVar1 = (**(code **)(*piVar2 + 0x28))(0,piVar5,0,&local_10,0);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*piVar2 + 0x34))();
      memset(local_10,0,iVar3 * local_c);
      if (local_28._2_1_ == '\x01') {
        (**(code **)(*param_1 + 0x14))(0x300);
      }
      if (local_28._2_1_ == '\n') {
        cVar1 = FUN_006fc6fb(local_28,uStack_24,uStack_20,local_1c,local_18,(byte)local_18 >> 3,
                             param_1,local_10,local_c);
      }
      else {
        cVar1 = FUN_006fc676(local_28,uStack_24,uStack_20,local_1c,local_18,(byte)local_18 >> 3,
                             param_1,local_10,local_c);
      }
      if (cVar1 == '\0') {
        return 0;
      }
LAB_006fcb11:
      uVar4 = (**(code **)(*piVar2 + 0x14))();
      if (((uVar4 & 0x20) == 0) &&
         (piVar5 = (int *)(**(code **)(*DAT_00c549c8 + 0x60))(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x10))(piVar2);
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))(0);
      if (cVar1 != '\0') {
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
      iVar3 = FUN_006018db(0,local_58,0xb5,local_30);
      pcVar11 = "Unable to unlock mipmap 0";
      goto LAB_006fcb7f;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    uVar10 = 0x95;
  }
  iVar3 = FUN_006018db(0,local_58,uVar10,local_30);
  pcVar11 = "Unable to lock mipmap 0";
LAB_006fcb7f:
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return 0;
}


