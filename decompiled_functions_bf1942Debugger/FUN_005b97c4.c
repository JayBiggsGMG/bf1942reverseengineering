/*
 * Program: BF1942_r.exe
 * Function: FUN_005b97c4
 * Entry: 005b97c4
 * Naming: address-based
 */


void FUN_005b97c4(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = in_ECX[0x13];
  piVar3 = (int *)FUN_004d4ccf();
  if ((*(char *)(iVar1 + 0x201) == '\0') || (piVar3 == (int *)0x0)) {
    iVar4 = *(int *)(iVar1 + 0x23c);
    if (iVar4 == 0) goto LAB_005b98a1;
    puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  }
  else {
    cVar2 = (**(code **)(*piVar3 + 0xf4))();
    if (cVar2 == '\0') {
      iVar4 = *DAT_00c25a68;
      uVar8 = 0x3f800000;
      uVar7 = (**(code **)(*piVar3 + 100))(0x3f800000);
    }
    else {
      iVar4 = *DAT_00c25a68;
      uVar8 = 0x3f800000;
      uVar7 = 1;
    }
    iVar4 = (**(code **)(iVar4 + 0x50))(*(undefined4 *)(iVar1 + 0x29c),uVar7,uVar8);
    if (iVar4 == 0) goto LAB_005b98a1;
    puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  }
  (**(code **)(*DAT_00c06104 + 100))(*puVar5,puVar5[1],puVar5[2],iVar4,0,0x3f800000,0);
LAB_005b98a1:
  if ((*(int *)(iVar1 + 0x214) == 1) || (*(int *)(iVar1 + 0x214) == 4)) {
    fVar6 = (float10)(**(code **)(*DAT_00c25a68 + 0x54))(*(undefined4 *)(iVar1 + 0x29c));
    puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
    iVar4 = *DAT_00c06104;
    uVar7 = FUN_005b8d99(0);
    (**(code **)(iVar4 + 0x38))
              (*puVar5,puVar5[1],puVar5[2],*(undefined4 *)(iVar1 + 0x274),
               *(undefined4 *)(iVar1 + 0x29c),(float)fVar6,in_ECX[0x48],0,in_ECX[0x51],in_ECX[0x56],
               *(undefined4 *)(iVar1 + 0x294),in_ECX,*(undefined4 *)(iVar1 + 0x298),uVar7);
  }
  return;
}


