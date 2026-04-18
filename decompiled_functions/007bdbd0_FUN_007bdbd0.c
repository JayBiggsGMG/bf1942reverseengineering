// Function: FUN_007bdbd0
// Address: 007bdbd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007bdbd0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iStack_1c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  local_8 = 0;
  local_4 = 0;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(0,1,0,&local_8,0);
  if (cVar1 != '\0') {
    iVar3 = FUN_00412340();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_008373b0();
        iVar6 = 0;
        iVar4 = FUN_008373b0();
        if (0 < iVar4) {
          puVar5 = (undefined1 *)(iStack_1c + iVar3 * iVar7 * 3 + 1);
          do {
            switch(*(undefined4 *)(param_1 + 4)) {
            case 0:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 1:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 2:
              FUN_00406a20();
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 3:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 4:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 5:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              puVar5[-1] = 0;
              goto switchD_007bdc63_default;
            case 6:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              uVar2 = FUN_00804af0();
              *puVar5 = uVar2;
              uVar2 = FUN_00804af0();
              break;
            case 7:
              uVar2 = FUN_00804af0();
              puVar5[1] = uVar2;
              *puVar5 = uVar2;
              break;
            default:
              goto switchD_007bdc63_default;
            }
            puVar5[-1] = uVar2;
switchD_007bdc63_default:
            iVar6 = iVar6 + 1;
            puVar5 = puVar5 + 3;
            iVar3 = FUN_008373b0();
          } while (iVar6 < iVar3);
        }
        iVar7 = iVar7 + 1;
        iVar3 = FUN_00412340();
      } while (iVar7 < iVar3);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(0);
  }
  FUN_00608ae0();
  return;
}


