// Function: FUN_007ecea0
// Address: 007ecea0


undefined1 __fastcall FUN_007ecea0(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char unaff_DI;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  char *pcStack_124;
  undefined4 uStack_108;
  undefined4 uStack_104;
  
  uStack_104 = (**(code **)(*param_3 + 0x94))();
  uStack_108 = 0;
  cVar3 = (**(code **)(*param_3 + 0x2c))();
  if (cVar3 == '\0') {
    return 0;
  }
  puStack_12c = (undefined4 *)*param_2;
  if (puStack_12c == (undefined4 *)0x0) {
    pcStack_124 = "Object name";
    puStack_128 = puStack_12c;
    puStack_12c = param_1;
    cVar3 = (**(code **)(*param_3 + 0x9c))();
    if (cVar3 == '\0') {
      return 0;
    }
  }
  else {
    pcStack_124 = (char *)0x100;
    puStack_128 = &uStack_108;
    (**(code **)(*(int *)param_1[0xc] + 0x50))();
    cVar3 = (**(code **)(*param_3 + 0x9c))(param_1,&stack0xfffffeec,"Object name");
    if (cVar3 == '\0') {
      return 0;
    }
    if ((unaff_DI == '\0') || (cVar3 = (**(code **)(*(int *)*param_2 + 0x20))(), cVar3 == '\0')) {
      iVar4 = (**(code **)(*(int *)*param_2 + 4))();
      uVar1 = *(undefined4 *)(iVar4 + 8);
      cVar3 = (**(code **)(*param_3 + 0x9c))(param_1,uVar1,"Class name");
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = (**(code **)(*(int *)*param_2 + 0x38))(param_1,param_3);
      if (cVar3 == '\0') {
        FUN_007eb780(param_1,"Meme: Error: Writing to ostream \"%s\"\r\n",uVar1);
        return 0;
      }
      goto LAB_007ecfb9;
    }
  }
  cVar3 = (**(code **)(*param_3 + 0x9c))(param_1,0,"Class name");
  if (cVar3 == '\0') {
    return 0;
  }
LAB_007ecfb9:
  iVar4 = (**(code **)(*param_3 + 0x94))();
  pcVar2 = pcStack_124;
  (**(code **)(*param_3 + 0x98))(pcStack_124);
  puStack_12c = (undefined4 *)(iVar4 - (int)pcVar2);
  cVar3 = (**(code **)(*param_3 + 0x2c))(&puStack_12c,"Ulong");
  if (cVar3 == '\0') {
    return 0;
  }
  (**(code **)(*param_3 + 0x98))(iVar4);
  return 1;
}


