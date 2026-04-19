// Function: FUN_00479350
// Address: 00479350


void __thiscall FUN_00479350(int param_1,int param_2,char *param_3,char *param_4)

{
  char *_Dest;
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  byte *****pppppbVar8;
  char *pcVar9;
  char *pcVar10;
  byte *****pppppbVar11;
  bool bVar12;
  char local_3d;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [4];
  byte ****local_34 [5];
  uint local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  byte ****local_18 [5];
  uint local_4;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *param_3 = '\0';
    *(undefined1 *)(param_1 + 0x1c) = 0;
    return;
  }
  piVar3 = *(int **)(param_2 + 4);
  piVar4 = (int *)*piVar3;
  local_3d = '\0';
  do {
    if (piVar4 == piVar3) {
LAB_0047955e:
      *(char *)(param_1 + 0x1d) = local_3d;
      if (local_3d == '\0') {
        *(undefined1 *)(param_1 + 0x1c) = 1;
      }
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar4 + 4));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar4 + 0xb));
    if (*(char *)(param_1 + 0x1d) == '\0') {
LAB_00479448:
      *(undefined1 *)(param_1 + 0x1d) = 0;
      pppppbVar11 = (byte *****)local_18[0];
      if (local_4 < 0x10) {
        pppppbVar11 = local_18;
      }
      pppppbVar8 = (byte *****)local_34[0];
      if (local_20 < 0x10) {
        pppppbVar8 = local_34;
      }
      _Dest = (char *)(param_1 + 0xc1e);
      sprintf(_Dest,"\\%s\\%s",pppppbVar8,pppppbVar11);
      pcVar9 = _Dest;
      do {
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      pcVar10 = param_3;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      pcVar5 = param_3;
      if (param_4 <= pcVar9 + (int)(pcVar10 + (-(int)(param_3 + 1) - (param_1 + 0xc1f)))) {
        local_3d = '\x01';
        if (local_20 < 0x10) {
          local_34[0] = (byte ****)local_34;
        }
        sprintf((char *)(param_1 + 0x1e),"%s",local_34[0]);
        if (local_4 < 0x10) {
          local_18[0] = (byte ****)local_18;
        }
        sprintf((char *)(param_1 + 0x81e),"%s",local_18[0]);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        goto LAB_0047955e;
      }
      do {
        pcVar9 = pcVar5;
        pcVar5 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      sprintf(pcVar9,"%s",_Dest);
    }
    else {
      pppppbVar11 = (byte *****)local_34[0];
      if (local_20 < 0x10) {
        pppppbVar11 = local_34;
      }
      pbVar6 = (byte *)(param_1 + 0x1e);
      do {
        bVar1 = *pbVar6;
        bVar12 = bVar1 < *(byte *)pppppbVar11;
        if (bVar1 != *(byte *)pppppbVar11) {
LAB_004793f5:
          iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_004793fa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar12 = bVar1 < *(byte *)((int)pppppbVar11 + 1);
        if (bVar1 != *(byte *)((int)pppppbVar11 + 1)) goto LAB_004793f5;
        pbVar6 = pbVar6 + 2;
        pppppbVar11 = (byte *****)((int)pppppbVar11 + 2);
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_004793fa:
      if (iVar7 == 0) {
        pppppbVar11 = (byte *****)local_18[0];
        if (local_4 < 0x10) {
          pppppbVar11 = local_18;
        }
        pbVar6 = (byte *)(param_1 + 0x81e);
        do {
          bVar1 = *pbVar6;
          bVar12 = bVar1 < *(byte *)pppppbVar11;
          if (bVar1 != *(byte *)pppppbVar11) {
LAB_00479437:
            iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_0047943c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar12 = bVar1 < *(byte *)((int)pppppbVar11 + 1);
          if (bVar1 != *(byte *)((int)pppppbVar11 + 1)) goto LAB_00479437;
          pbVar6 = pbVar6 + 2;
          pppppbVar11 = (byte *****)((int)pppppbVar11 + 2);
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_0047943c:
        if (iVar7 == 0) goto LAB_00479448;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_007229e0();
    piVar3 = *(int **)(param_2 + 4);
  } while( true );
}


