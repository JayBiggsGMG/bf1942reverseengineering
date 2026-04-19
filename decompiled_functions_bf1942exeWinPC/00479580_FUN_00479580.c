// Function: FUN_00479580
// Address: 00479580


void __thiscall FUN_00479580(int param_1,int param_2,int param_3,char *param_4,char *param_5)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte ****ppppbVar9;
  char *pcVar10;
  char *pcVar11;
  byte ****ppppbVar12;
  byte *pbVar13;
  bool bVar14;
  char local_4d;
  byte local_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [4];
  byte ***local_34 [5];
  uint local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  byte ***local_18 [5];
  uint local_4;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *param_4 = '\0';
    *(undefined1 *)(param_1 + 0x1c) = 0;
    return;
  }
  piVar3 = *(int **)(param_2 + 4);
  piVar4 = (int *)*piVar3;
  local_4d = '\0';
  while (piVar4 != piVar3) {
    sprintf((char *)local_44,"%d",piVar4[3]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar4 + 4));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar4 + 0xb));
    if (*(char *)(param_1 + 0x1d) == '\0') {
LAB_004796c6:
      *(undefined1 *)(param_1 + 0x1d) = 0;
      ppppbVar12 = (byte ****)local_18[0];
      if (local_4 < 0x10) {
        ppppbVar12 = local_18;
      }
      ppppbVar9 = (byte ****)local_34[0];
      if (local_20 < 0x10) {
        ppppbVar9 = local_34;
      }
      pcVar10 = (char *)(param_1 + 0xc1e);
      sprintf(pcVar10,"\\%s_%s\\%s",ppppbVar9,local_44,ppppbVar12);
      pcVar8 = pcVar10;
      do {
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      pcVar11 = param_4;
      do {
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      pcVar5 = param_4;
      if (param_5 <= pcVar8 + (int)(pcVar11 + (-(int)(param_4 + 1) - (param_1 + 0xc1f)))) {
        local_4d = '\x01';
        ppppbVar12 = (byte ****)local_34[0];
        if (local_20 < 0x10) {
          ppppbVar12 = local_34;
        }
        sprintf((char *)(param_1 + 0x1e),"%s",ppppbVar12);
        sprintf((char *)(param_1 + 0x41e),"%s",local_44);
        ppppbVar12 = (byte ****)local_18[0];
        if (local_4 < 0x10) {
          ppppbVar12 = local_18;
        }
        sprintf((char *)(param_1 + 0x81e),"%s",ppppbVar12);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        break;
      }
      do {
        pcVar8 = pcVar5;
        pcVar5 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      sprintf(pcVar8,"%s",pcVar10);
    }
    else {
      ppppbVar12 = (byte ****)local_34[0];
      if (local_20 < 0x10) {
        ppppbVar12 = local_34;
      }
      pbVar6 = (byte *)(param_1 + 0x1e);
      do {
        bVar1 = *pbVar6;
        bVar14 = bVar1 < *(byte *)ppppbVar12;
        if (bVar1 != *(byte *)ppppbVar12) {
LAB_0047963a:
          iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0047963f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar14 = bVar1 < *(byte *)((int)ppppbVar12 + 1);
        if (bVar1 != *(byte *)((int)ppppbVar12 + 1)) goto LAB_0047963a;
        pbVar6 = pbVar6 + 2;
        ppppbVar12 = (byte ****)((int)ppppbVar12 + 2);
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_0047963f:
      if (iVar7 == 0) {
        pbVar13 = local_44;
        pbVar6 = (byte *)(param_1 + 0x41e);
        do {
          bVar1 = *pbVar6;
          bVar14 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_00479675:
            iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0047967a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar14 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_00479675;
          pbVar6 = pbVar6 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_0047967a:
        if (iVar7 == 0) {
          ppppbVar12 = (byte ****)local_18[0];
          if (local_4 < 0x10) {
            ppppbVar12 = local_18;
          }
          pbVar6 = (byte *)(param_1 + 0x81e);
          do {
            bVar1 = *pbVar6;
            bVar14 = bVar1 < *(byte *)ppppbVar12;
            if (bVar1 != *(byte *)ppppbVar12) {
LAB_004796b9:
              iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_004796be;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar14 = bVar1 < *(byte *)((int)ppppbVar12 + 1);
            if (bVar1 != *(byte *)((int)ppppbVar12 + 1)) goto LAB_004796b9;
            pbVar6 = pbVar6 + 2;
            ppppbVar12 = (byte ****)((int)ppppbVar12 + 2);
          } while (bVar1 != 0);
          iVar7 = 0;
LAB_004796be:
          if (iVar7 == 0) goto LAB_004796c6;
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_007229e0();
    piVar3 = *(int **)(param_2 + 4);
  }
  *(char *)(param_1 + 0x1d) = local_4d;
  if (local_4d == '\0') {
    piVar3 = *(int **)(param_3 + 4);
    piVar4 = (int *)*piVar3;
    while (piVar4 != piVar3) {
      sprintf((char *)local_44,"%d",piVar4[3]);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar4 + 4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar4 + 0xb));
      if (*(char *)(param_1 + 0x1d) == '\0') {
LAB_00479891:
        *(undefined1 *)(param_1 + 0x1d) = 0;
        ppppbVar12 = (byte ****)local_34[0];
        if (local_20 < 0x10) {
          ppppbVar12 = local_34;
        }
        ppppbVar9 = (byte ****)local_18[0];
        if (local_4 < 0x10) {
          ppppbVar9 = local_18;
        }
        pcVar8 = (char *)(param_1 + 0xc1e);
        sprintf(pcVar8,"\\%s_%s\\%s",ppppbVar9,local_44,ppppbVar12);
        pcVar10 = pcVar8;
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        pcVar11 = param_4;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        pcVar5 = param_4;
        if (param_5 <= pcVar10 + (int)(pcVar11 + (-(int)(param_4 + 1) - (param_1 + 0xc1f)))) {
          if (local_4 < 0x10) {
            local_18[0] = (byte ***)local_18;
          }
          sprintf((char *)(param_1 + 0x1e),"%s",local_18[0]);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          break;
        }
        do {
          pcVar10 = pcVar5;
          pcVar5 = pcVar10 + 1;
        } while (*pcVar10 != '\0');
        sprintf(pcVar10,"%s",pcVar8);
      }
      else {
        ppppbVar12 = (byte ****)local_18[0];
        if (local_4 < 0x10) {
          ppppbVar12 = local_18;
        }
        pbVar6 = (byte *)(param_1 + 0x1e);
        do {
          bVar1 = *pbVar6;
          bVar14 = bVar1 < *(byte *)ppppbVar12;
          if (bVar1 != *(byte *)ppppbVar12) {
LAB_00479884:
            iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_00479889;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar14 = bVar1 < *(byte *)((int)ppppbVar12 + 1);
          if (bVar1 != *(byte *)((int)ppppbVar12 + 1)) goto LAB_00479884;
          pbVar6 = pbVar6 + 2;
          ppppbVar12 = (byte ****)((int)ppppbVar12 + 2);
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_00479889:
        if (iVar7 == 0) goto LAB_00479891;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      FUN_007229e0();
      piVar3 = *(int **)(param_3 + 4);
    }
  }
  *(char *)(param_1 + 0x1d) = local_4d;
  if (local_4d == '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 1;
  }
  return;
}


