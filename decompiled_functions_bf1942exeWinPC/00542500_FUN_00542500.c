// Function: FUN_00542500
// Address: 00542500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00542500(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  
  iVar1 = param_1[0x13];
  piVar3 = (int *)FUN_00484900();
  if ((*(char *)(iVar1 + 0x201) == '\0') || (piVar3 == (int *)0x0)) {
    iVar4 = *(int *)(iVar1 + 0x23c);
    if (iVar4 == 0) goto LAB_00542624;
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    iVar7 = *DAT_0095f8d4;
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0xf4))();
    if (cVar2 == '\0') {
      iVar4 = *DAT_0097ac08;
      uVar5 = (**(code **)(*piVar3 + 100))(0x3f800000);
      iVar4 = (**(code **)(iVar4 + 0x50))(*(undefined4 *)(iVar1 + 0x29c),uVar5);
    }
    else {
      iVar4 = (**(code **)(*DAT_0097ac08 + 0x50))(*(undefined4 *)(iVar1 + 0x29c),1);
    }
    if (iVar4 == 0) goto LAB_00542624;
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    iVar7 = *DAT_0095f8d4;
  }
  (**(code **)(iVar7 + 100))(*puVar6,puVar6[1],puVar6[2],iVar4,0,0x3f800000,0);
LAB_00542624:
  if ((*(int *)(iVar1 + 0x214) == 1) || (*(int *)(iVar1 + 0x214) == 4)) {
    fVar8 = (float10)(**(code **)(*DAT_0097ac08 + 0x54))(*(undefined4 *)(iVar1 + 0x29c));
    uVar5 = 1;
    if ((*(int *)(param_1[0x13] + 0x2ac) != -0x40800000) &&
       (*(float *)(param_1[0x13] + 0x2ac) <= (float)_DAT_009a2160 - (float)param_1[0x4f])) {
      uVar5 = 0;
    }
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*DAT_0095f8d4 + 0x38))
              (*puVar6,puVar6[1],puVar6[2],*(undefined4 *)(iVar1 + 0x274),
               *(undefined4 *)(iVar1 + 0x29c),(float)fVar8,param_1[0x48],0,param_1[0x51],
               param_1[0x56],*(undefined4 *)(iVar1 + 0x294),param_1,*(undefined4 *)(iVar1 + 0x298),
               uVar5,0);
  }
  return;
}


