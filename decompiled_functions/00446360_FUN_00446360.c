// Function: FUN_00446360
// Address: 00446360


undefined4 * __thiscall FUN_00446360(int param_1,int param_2)

{
  char *_Str1;
  int iVar1;
  char *_Str2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x45) == '\0') {
    puVar2 = puVar3;
    puVar4 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar4;
      _Str2 = (char *)(param_2 + 4);
      if (0xf < *(uint *)(param_2 + 0x18)) {
        _Str2 = *(char **)(param_2 + 4);
      }
      if ((uint)puVar3[9] < 0x10) {
        _Str1 = (char *)(puVar3 + 4);
      }
      else {
        _Str1 = (char *)puVar3[4];
      }
      iVar1 = _stricmp(_Str1,_Str2);
      if (iVar1 < 0) {
        puVar4 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar4 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar4 + 0x45) == '\0');
  }
  return puVar3;
}


