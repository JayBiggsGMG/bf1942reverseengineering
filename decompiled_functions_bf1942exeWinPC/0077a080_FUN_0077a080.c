// Function: FUN_0077a080
// Address: 0077a080


undefined4 __fastcall FUN_0077a080(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_ESI;
  
  iVar4 = *DAT_00a7860c;
  uVar2 = (**(code **)(*param_1 + 0xd4))();
  piVar3 = (int *)(**(code **)(iVar4 + 0x2c))(uVar2);
  iVar4 = *piVar3;
  uVar2 = (**(code **)(*param_1 + 0xdc))();
  uVar2 = (**(code **)(iVar4 + 0x78))(uVar2);
  FUN_00722910(uVar2);
  piVar3 = (int *)FUN_00722b80(uVar2);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 4))(), iVar4 == 0)) {
    iVar4 = (**(code **)(*param_1 + 0xd4))();
    switch(piVar3[iVar4 + 0x1c]) {
    case 0:
      piVar6 = (int *)piVar3[0x4d];
      if (piVar6 != (int *)piVar3[0x4e]) {
        do {
          piVar1 = (int *)*piVar6;
          if ((piVar1 != (int *)0x0) && (iVar4 = (**(code **)(*piVar1 + 4))(), iVar4 == 0)) {
            iVar4 = (**(code **)(*param_1 + 0xd4))();
            switch(piVar1[iVar4 + 0x1c]) {
            case 1:
            case 2:
              iVar4 = *piVar3;
              uVar2 = (**(code **)(*param_1 + 0xd4))();
              puVar5 = (undefined4 *)(**(code **)(iVar4 + 8))(uVar2);
              *unaff_ESI = *puVar5;
              unaff_ESI[1] = puVar5[1];
              return 1;
            }
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != (int *)piVar3[0x4e]);
      }
      break;
    case 1:
    case 2:
      iVar4 = *piVar3;
      uVar2 = (**(code **)(*param_1 + 0xd4))();
      puVar5 = (undefined4 *)(**(code **)(iVar4 + 8))(uVar2);
      *param_2 = *puVar5;
      param_2[1] = puVar5[1];
      return 1;
    }
  }
  return 0;
}


