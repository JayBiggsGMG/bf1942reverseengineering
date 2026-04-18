// Function: FUN_00722c60
// Address: 00722c60


undefined4 __thiscall FUN_00722c60(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float unaff_EBX;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 unaff_retaddr;
  undefined4 local_c;
  
  local_c = 0;
  uVar2 = (**(code **)(*DAT_00a89778 + 0x5c))(param_3);
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != *(undefined4 **)(param_1 + 0xc)) {
    do {
      cVar1 = FUN_00740750(uVar2);
      if ((((cVar1 != '\0') && (cVar1 = FUN_007407c0(param_2), cVar1 == '\0')) &&
          ((iVar3 = (**(code **)(*(int *)*puVar4 + 4))(), iVar3 != 0 ||
           ((param_3 == -1 || (cVar1 = FUN_0073c420(param_3), cVar1 == '\0')))))) &&
         (fVar5 = (float10)(**(code **)(*(int *)*puVar4 + 0x58))(unaff_retaddr,param_4),
         (float10)unaff_EBX < fVar5)) {
        local_c = *puVar4;
        unaff_EBX = (float)fVar5;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(param_1 + 0xc));
    return local_c;
  }
  return 0;
}


