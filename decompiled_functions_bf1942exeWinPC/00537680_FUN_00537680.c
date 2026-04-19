// Function: FUN_00537680
// Address: 00537680


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00537680(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_EBX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar7 = (undefined4 *)0x0;
  if (DAT_009a1550 == 0) {
    iVar3 = FUN_0045baf0(0x10);
    if (iVar3 == 0) {
      DAT_009a1550 = 0;
    }
    else {
      DAT_009a1550 = FUN_00618a10(0x14,0);
    }
  }
  if (DAT_009a1558 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*DAT_009a1558;
  }
  local_10 = DAT_009a1558;
  puVar6 = DAT_009a1558;
  if (puVar7 != DAT_009a1558) {
    do {
      piVar4 = (int *)(**(code **)(*(int *)puVar7[2] + 0xc))(0);
      puVar1 = puVar7;
      while (piVar4 != (int *)0x0) {
        iVar3 = 0;
        piVar5 = (int *)(**(code **)(*piVar4 + 0x34))(0);
        while (piVar5 != (int *)0x0) {
          iVar8 = 0;
          while( true ) {
            local_10 = (undefined4 *)0x0;
            uStack_c = 0;
            uStack_8 = 0;
            cVar2 = (**(code **)(*piVar5 + 0x34))(iVar8,&local_10);
            if (cVar2 == '\0') break;
            FUN_00618b50(_DAT_00000000,uRam00000004,uRam00000008,local_10,uStack_c,uStack_8,
                         0x3e99999a,0xffffff);
            iVar8 = iVar8 + 1;
          }
          iVar3 = iVar3 + 1;
          piVar5 = (int *)(**(code **)(*piVar4 + 0x34))(iVar3);
          puVar1 = unaff_EBX;
        }
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        piVar4 = (int *)(**(code **)(*(int *)puVar1[2] + 0xc))(puVar7);
        puVar6 = local_10;
      }
      puVar7 = (undefined4 *)*puVar1;
    } while (puVar7 != puVar6);
  }
  return;
}


