// Function: FUN_007ed220
// Address: 007ed220


undefined4 __fastcall FUN_007ed220(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined1 local_40 [52];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcStack_4c = "Class name";
  uStack_50 = 0x40;
  puStack_54 = local_40;
  uStack_58 = param_1;
  cVar1 = (**(code **)(*param_3 + 0xa0))();
  if (cVar1 == '\0') {
    FUN_007eb780(param_1,"Meme: Error: Reading from istream \"%s\"\r\n",uStack_8);
    return 0;
  }
  piVar2 = (int *)FUN_007edea0();
  if (piVar2 == (int *)0x0) {
    FUN_007eb780(param_1,"Meme: Error: Class \'%s\' not found\r\n",&uStack_50);
    return 0;
  }
  uVar3 = FUN_007ed1a0();
  cVar1 = FUN_007edd80(uVar3);
  if (cVar1 == '\0') {
    FUN_007eb780(param_1,"Meme: Error: Loading class \'%s\' need to be inherited from object\r\n",
                 uStack_8);
    return 0;
  }
  FUN_007eb780(param_1,"Meme: Loading: %s\r\n",uStack_8);
  piVar2 = (int *)(**(code **)(*piVar2 + 8))();
  *param_2 = piVar2;
  piVar2 = (int *)(**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0x10))();
  FUN_007ebd70(*param_2,uStack_8);
  cVar1 = (**(code **)(*(int *)*param_2 + 0x34))(param_1,uStack_c);
  if (cVar1 == '\0') {
    FUN_007eb780(param_1,"Meme: Error: Reading from istream \"%s(%s)\"\r\n",&uStack_58,uStack_8);
    return 0;
  }
  return 1;
}


