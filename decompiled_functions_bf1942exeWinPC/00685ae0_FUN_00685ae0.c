// Function: FUN_00685ae0
// Address: 00685ae0


int __thiscall
FUN_00685ae0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,short param_6
            ,short param_7,int param_8,undefined4 param_9,int param_10)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  int iVar7;
  undefined4 unaff_retaddr;
  undefined2 uStack_4;
  
  if (param_10 <= param_8) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(param_1 + 0x20) + (int)param_6,*(int *)(param_1 + 0x24) + (int)param_7
                    );
  uVar2 = (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(param_1 + 0x20) + (int)(short)param_2,
                     *(int *)(param_1 + 0x24) + (int)(short)param_3);
  uStack_4 = (short)param_1;
  iVar5 = ((int)(short)unaff_retaddr + (int)param_7) / 2;
  iVar7 = ((int)uStack_4 + (int)param_6) / 2;
  uVar3 = (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(param_1 + 0x20) + iVar7,*(int *)(param_1 + 0x24) + iVar5);
  uVar2 = (uVar3 & 0xffff) - ((int)((uVar2 & 0xffff) + (unaff_EDI & 0xffff)) >> 1);
  uVar3 = (int)uVar2 >> 0x1f;
  iVar6 = (uVar2 ^ uVar3) - uVar3;
  iVar4 = FUN_00685ae0(iVar7,iVar5,unaff_EDI,unaff_EBP,uVar1,unaff_ESI,param_2 * 2,param_3,param_4);
  iVar5 = FUN_00685ae0(iVar7,iVar5,param_1,unaff_retaddr,unaff_EDI,unaff_EBP,param_2 * 2 + 1,param_3
                       ,param_4);
  if (iVar5 <= iVar4) {
    iVar5 = iVar4;
  }
  if (iVar6 < iVar5) {
    iVar6 = iVar5;
  }
  *(char *)(param_2 + param_3) = (char)((uint)iVar6 >> 8);
  return iVar6;
}


