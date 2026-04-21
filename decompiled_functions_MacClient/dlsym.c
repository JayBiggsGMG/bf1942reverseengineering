/*
 * Program: Battlefield 1942
 * Function: _dlsym
 * Entry: 0002f870
 * Naming: semantic
 */


undefined8 _dlsym(undefined *param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar3;
  undefined8 uVar2;
  
  puVar1 = DAT_0097f7f4;
  if (param_1 == &DAT_007e3f98) {
    iVar3 = _NSIsSymbolNameDefined(param_2);
    if (iVar3 == 1) {
      _NSLookupAndBindSymbol(param_2);
      uVar2 = _NSAddressOfSymbol();
      DAT_0097f7f0 = (char *)0x0;
    }
    else {
      DAT_0097f7f0 = "symbol not found";
      uVar2 = 0;
    }
  }
  else {
    for (; puVar1 != (undefined *)0x0; puVar1 = *(undefined **)(puVar1 + 0x18)) {
      if (param_1 == puVar1) {
        iVar3 = _NSLookupSymbolInModule(*(undefined4 *)(puVar1 + 0x10),param_2);
        if (iVar3 != 0) {
          uVar2 = _NSAddressOfSymbol();
          DAT_0097f7f0 = (char *)0x0;
          return uVar2;
        }
        DAT_0097f7f0 = "symbol not found";
        return 0;
      }
    }
    DAT_0097f7f0 = "bad handle passed to dlsym()";
    uVar2 = 0;
  }
  return uVar2;
}


