/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8ce3
 * Entry: 006e8ce3
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_006e8ce3(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_10b8 [4192];
  undefined1 local_58 [22];
  ushort local_42;
  ushort local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_30;
  int local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_8;
  
  uStack_8 = 0x6e8cf0;
  *param_4 = 0;
  iVar2 = FUN_006e8943(param_1);
  if (((((iVar2 != 0) && (*(uint *)(iVar2 + 0x30) <= param_3)) &&
       (cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,*(undefined4 *)(iVar2 + 0x42)),
       cVar1 != '\0')) &&
      ((iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_10b8,4), iVar3 == 4 &&
       (iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_58,0x1a), iVar3 == 0x1a)))) &&
     (cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(1,(uint)local_40 + (uint)local_42),
     cVar1 != '\0')) {
    if (*(short *)(iVar2 + 0x22) == 0) {
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_2,*(undefined4 *)(iVar2 + 0x2c));
      *param_4 = iVar2;
      return iVar2 != 0;
    }
    if (*(short *)(iVar2 + 0x22) == 8) {
      uVar4 = *(uint *)(iVar2 + 0x2c);
      local_1c = 0;
      local_18 = 0;
      local_30 = param_2;
      local_2c = *(int *)(iVar2 + 0x30);
      iVar3 = FUN_00958f35("1.1.3",0x38);
      if (iVar3 == 0) {
        iVar3 = 0;
        for (; uVar4 != 0; uVar4 = uVar4 - param_2) {
          local_3c = local_10b8;
          param_2 = 0x1060;
          if (uVar4 < 0x1061) {
            param_2 = uVar4;
          }
          local_38 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_10b8,param_2);
          iVar3 = FUN_0095902b();
        }
        FUN_00958efb();
        if ((iVar3 == 1) || ((iVar3 == -5 && (local_2c == 0)))) {
          *param_4 = *(int *)(iVar2 + 0x30);
          return true;
        }
      }
    }
  }
  return false;
}


