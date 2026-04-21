// Function: FUN_00484bc0
// Address: 00484bc0


undefined4 __fastcall FUN_00484bc0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0xb) != '\0') {
    iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar2 == 0) {
      return 1;
    }
    if (*(char *)(param_1 + 0xb) != '\0') {
      if ((char)unaff_retaddr == '\0') {
        if (*(char *)((int)param_1 + 0x42) != '\0') {
          return 0;
        }
      }
      else if (*(char *)((int)param_1 + 0x43) != '\0') {
        return 0;
      }
      iVar2 = param_1[0xd];
      if (iVar2 != param_1[0xe]) {
        do {
          uVar4 = *param_1;
          uVar3 = unaff_retaddr;
          FUN_004a13f0(unaff_retaddr,uVar4);
          cVar1 = FUN_004a1900(uVar3,uVar4);
          if (cVar1 == '\x01') {
            return 1;
          }
          iVar2 = iVar2 + 4;
        } while (iVar2 != param_1[0xe]);
      }
    }
  }
  return 0;
}


