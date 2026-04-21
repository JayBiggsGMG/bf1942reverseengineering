// Function: FUN_004b59f0
// Address: 004b59f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
FUN_004b59f0(int *param_1,undefined ***param_2,undefined ***param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [12];
  undefined4 uStack_9c;
  int iStack_98;
  undefined ***pppuStack_94;
  undefined ***pppuStack_90;
  undefined ***pppuStack_8c;
  char *pcVar9;
  int *piStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  undefined **appuStack_44 [2];
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  int iStack_33;
  undefined4 uStack_2f;
  
  iVar4 = (**(code **)(*DAT_0097d76c + 0x18))();
  if (iVar4 == 0) {
    return '\0';
  }
  if (param_5 == 0) {
    param_5 = *(int *)(iVar4 + 0xac);
  }
  if (unaff_retaddr == 0) {
LAB_004b5a69:
    piVar6 = param_1 + 0x100;
  }
  else if (unaff_retaddr == 1) {
    piVar6 = param_1 + 0x111;
  }
  else {
    if (unaff_retaddr != 2) goto LAB_004b5a69;
    piVar6 = param_1 + param_5 * 0x11 + 0x122;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  bVar2 = false;
  if (unaff_retaddr == 0) {
    pcVar9 = "Map Vote";
  }
  else if (unaff_retaddr == 1) {
    pcVar9 = "Kick Vote";
  }
  else {
    if (unaff_retaddr != 2) goto LAB_004b5b61;
    pcVar9 = "Kick Vote (Team)";
  }
  pppuStack_8c = (undefined ***)0x4b5ab0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_60,pcVar9);
  if (*(char *)((int)piVar6 + 1) == '\0') {
    pppuStack_8c = (undefined ***)0x0;
    pppuStack_90 = (undefined ***)0x4b5ac5;
    pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(abStack_60);
    FUN_00580eb0(abStack_a8,"Vote Failed: %s is disabled on server.",pcVar9);
  }
  else {
    cVar3 = FUN_004b4f80();
    if ((cVar3 == '\0') || ((undefined ***)piVar6[0xd] == param_3)) {
      if (unaff_retaddr == 0) {
        if (((int)param_3 < 0) ||
           (iVar5 = FUN_004444b0(), (undefined ***)(*(int *)(iVar5 + 8) - 1U) < param_3)) {
          pppuStack_8c = (undefined ***)0x0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a8,"Vote Failed: Map id outside Map Cycle");
          param_3 = param_2;
        }
        else {
LAB_004b5c30:
          cVar3 = FUN_004b4f80();
          if (cVar3 != '\0') {
LAB_004b5cf4:
            pppuStack_8c = (undefined ***)0x4b5d03;
            FUN_004b5050();
            pppuStack_8c = param_3;
            pppuStack_90 = param_2;
            pppuStack_94 = (undefined ***)0x4b5d1b;
            cVar3 = FUN_004b5000();
            if (unaff_retaddr == 0) {
              *(char *)(param_1[0x4e] + (int)param_3) =
                   *(char *)(param_1[0x4e] + (int)param_3) + '\x01';
            }
            iVar4 = FUN_004b5220();
            if (cVar3 != '\0') {
              uStack_35 = (undefined1)piVar6[0x10];
              uStack_3c = 0;
              appuStack_44[0] = &PTR_LAB_008d9184;
              uStack_38 = SUB41(param_3,0);
              uStack_37 = **(undefined1 **)(iVar4 + 4);
              uStack_36 = (*(undefined1 **)(iVar4 + 4))[4];
              uStack_34 = param_2._0_1_;
              if (bVar2) {
                iStack_33 = param_1[0xff];
                uStack_2f = 0;
              }
              else {
                uStack_2f = 3;
              }
              if ((unaff_retaddr == 0) ||
                 (iVar4 = (**(code **)(*DAT_0097d76c + 0x20))(), param_5 == *(int *)(iVar4 + 0xac)))
              {
                pppuStack_8c = appuStack_44;
                pppuStack_90 = (undefined ***)0x4b5dd9;
                pppuStack_8c = (undefined ***)FUN_004b4fb0();
                pppuStack_90 = (undefined ***)0x4b5de5;
                FUN_006a9850();
              }
              pppuStack_8c = appuStack_44;
              pppuStack_90 = (undefined ***)0x4b5df6;
              (**(code **)(*param_1 + 0x158))();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_60);
            return cVar3;
          }
          if ((*(float *)(iVar4 + 0x218 + unaff_retaddr * 4) <= _DAT_008c41ac) ||
             (fVar1 = *(float *)(iVar4 + 0x218 + unaff_retaddr * 4) + _DAT_008c40b0,
             fVar8 = (float10)FUN_00581960(), (float10)fVar1 <= fVar8)) {
            bVar2 = true;
            if (unaff_retaddr == 0) {
              puVar7 = (undefined4 *)param_1[0x4e];
              for (iVar5 = 0x40; param_1 = piStack_6c, iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
            }
            else {
              piVar6[0xf] = *(int *)(unaff_EBX + 0xac);
            }
            FUN_004b5240();
            iStack_98 = param_1[0xff];
            pppuStack_8c = (undefined ***)0x1;
            pppuStack_90 = (undefined ***)0x0;
            pppuStack_94 = param_3;
            uStack_9c = 0x4b5ce4;
            FUN_004b5110();
            fVar8 = (float10)FUN_00581960();
            *(float *)(iVar4 + 0x218 + unaff_retaddr * 4) = (float)fVar8;
            goto LAB_004b5cf4;
          }
          pppuStack_8c = (undefined ***)0x0;
          FUN_00580eb0(abStack_a8,"Vote Failed: Minimum %d seconds between issuing votes.",0xb4);
          param_3 = param_2;
        }
      }
      else {
        if ((unaff_retaddr != 1) && (unaff_retaddr != 2)) goto LAB_004b5c30;
        pppuStack_8c = (undefined ***)0x4b5b91;
        unaff_EBX = (**(code **)(*DAT_0097d76c + 0x18))();
        if (unaff_EBX == 0) {
          pppuStack_8c = (undefined ***)unaff_EBX;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_a8,"Vote Failed: Target player not found.");
          param_3 = param_2;
        }
        else {
          if ((unaff_retaddr != 2) ||
             (((cVar3 = FUN_004b4f80(), cVar3 != '\0' ||
               (*(int *)(iVar4 + 0xac) == *(int *)(unaff_EBX + 0xac))) &&
              ((cVar3 = FUN_004b4f80(), cVar3 == '\0' ||
               ((*(int *)(iVar4 + 0xac) == *(int *)(unaff_EBX + 0xac) ||
                (*(int *)(iVar4 + 0xac) == piVar6[0xf])))))))) goto LAB_004b5c30;
          pppuStack_8c = (undefined ***)0x0;
          pppuStack_90 = (undefined ***)0x4b5c0f;
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(abStack_60);
          FUN_00580eb0(abStack_a8,"%s Failed: Target player not on the same team.",pcVar9);
          param_3 = param_2;
        }
      }
    }
    else {
      pppuStack_8c = (undefined ***)0x0;
      pppuStack_90 = (undefined ***)0x4b5b01;
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(abStack_60);
      FUN_00580eb0(abStack_a8,"Vote Failed: %s already in progress.",pcVar9);
      param_3 = param_2;
    }
  }
  FUN_0048a300(param_3);
LAB_004b5b61:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  return '\0';
}


