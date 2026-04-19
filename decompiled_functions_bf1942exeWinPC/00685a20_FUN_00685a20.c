// Function: FUN_00685a20
// Address: 00685a20


void __thiscall FUN_00685a20(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_00959e64 + -1;
  iVar6 = 0;
  bVar2 = false;
  bVar1 = false;
  iVar5 = DAT_00959e64;
  if (0 < iVar3) {
    do {
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(param_1 + 0x20) + iVar7,*(int *)(param_1 + 0x24) + iVar6);
          iVar3 = FUN_00804af0();
          if (iVar3 <= param_2) {
            bVar2 = true;
          }
          if (param_3 <= iVar3) {
            bVar1 = true;
          }
          iVar7 = iVar7 + 1;
          iVar5 = DAT_00959e64;
        } while (iVar7 < DAT_00959e64 + -1);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar5 + -1;
    } while (iVar6 < iVar3);
    if (bVar1) {
      uVar4 = 2;
      if (!bVar2) {
        uVar4 = 3;
      }
      *(undefined4 *)(param_1 + 0x1c) = uVar4;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


