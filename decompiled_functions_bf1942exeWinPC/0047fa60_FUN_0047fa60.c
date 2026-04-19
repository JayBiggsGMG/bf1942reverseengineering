// Function: FUN_0047fa60
// Address: 0047fa60


int __fastcall FUN_0047fa60(char *param_1)

{
  int in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  undefined4 local_44;
  char local_40 [64];
  
  iVar4 = *(int *)(unaff_EBX + 0x5b4);
  if (iVar4 == 0) {
    iVar4 = 3;
    pcVar1 = param_1;
    do {
      if (pcVar1 == param_1 + in_EAX) {
        if (iVar4 != 0) {
          return 0;
        }
        break;
      }
      if (*pcVar1 == '\\') {
        iVar4 = iVar4 + -1;
      }
      pcVar1 = pcVar1 + 1;
    } while (iVar4 != 0);
    iVar4 = (int)pcVar1 - (int)param_1;
    if (iVar4 == -1) {
      return 0;
    }
    if (0xb < iVar4) {
      strncpy(local_40,param_1 + 0xc,iVar4 - 0xc);
      local_40[iVar4 + -0xd] = '\0';
      iVar3 = atoi(local_40);
      DAT_009798a8 = iVar3;
      if (iVar3 < 0x15) {
        *(undefined4 *)(unaff_EBX + 0x5b4) = 1;
        if (0 < iVar3) {
          puVar6 = &DAT_00979858;
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
        }
        return iVar4 + -1;
      }
    }
    return -1;
  }
  if (iVar4 == 1) {
    iVar4 = 2;
    pcVar1 = param_1;
    do {
      if (pcVar1 == param_1 + in_EAX) {
        if (iVar4 != 0) {
          return 0;
        }
        break;
      }
      if (*pcVar1 == '\\') {
        iVar4 = iVar4 + -1;
      }
      pcVar1 = pcVar1 + 1;
    } while (iVar4 != 0);
    iVar4 = (int)pcVar1 - (int)param_1;
    if (iVar4 != -1) {
      strncpy(local_40,param_1 + 1,iVar4 - 2);
      local_40[iVar4 + -2] = '\0';
      local_44 = FUN_00477030();
      FUN_0047a470();
      iVar3 = 0;
      if (DAT_009798a8 < 1) {
        return -1;
      }
      do {
        if ((&DAT_00979858)[iVar3] == 0) {
          iVar5 = DAT_009798a8 + -1;
          (&DAT_00979858)[iVar3] = local_44;
          if (iVar3 == iVar5) {
            *(undefined4 *)(unaff_EBX + 0x5b4) = 2;
          }
          return iVar4 + -1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_009798a8);
      return -1;
    }
  }
  else {
    if (iVar4 != 2) {
      return -1;
    }
    iVar4 = DAT_009798a8 + 1;
    pcVar1 = param_1;
    if (iVar4 != 0) {
      do {
        if (pcVar1 == param_1 + in_EAX) {
          if (iVar4 != 0) {
            return 0;
          }
          break;
        }
        if (*pcVar1 == '\\') {
          iVar4 = iVar4 + -1;
        }
        pcVar1 = pcVar1 + 1;
      } while (iVar4 != 0);
    }
    iVar4 = (int)pcVar1 - (int)param_1;
    if (iVar4 != -1) {
      uVar2 = FUN_00474f90(param_1,*(undefined4 *)(unaff_EBX + 0x90),
                           *(undefined4 *)(unaff_EBX + 0x94));
      FUN_00480d10();
      param_1[iVar4 + -1] = '\\';
      (**(code **)(unaff_EBX + 0x78))(*(undefined4 *)(unaff_EBX + 0x7c),uVar2,0);
      return iVar4 + -1;
    }
  }
  return 0;
}


