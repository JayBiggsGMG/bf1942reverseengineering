// Original: registerTypeConversion
// Cleaned: registerTypeConversion
// Address: 0x08360E00


/* dice::ref2::ConsoleObjects::registerTypeConversion(std::string const&, std::string const&) */

bool __thiscall
dice::ref2::ConsoleObjects::registerTypeConversion
          (ConsoleObjects *this,string *param_1,string *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = calcStringHashValueNoCase(param_1);
  uVar2 = uVar2 % *(uint *)(this + 4);
  puVar4 = *(undefined4 **)(*(int *)this + uVar2 * 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_08360e43:
      if (!bVar1) {
        iVar3 = *(int *)this;
        puVar4 = operator_new(0xc);
        *puVar4 = *(undefined4 *)(*(int *)this + uVar2 * 4);
        std::string::string((string *)(puVar4 + 1),param_1);
        std::string::string((string *)(puVar4 + 2),param_2);
        *(undefined4 **)(iVar3 + uVar2 * 4) = puVar4;
      }
      return !bVar1;
    }
    iVar3 = std::string::compare((string *)(puVar4 + 1));
    if (iVar3 == 0) {
      bVar1 = true;
      goto LAB_08360e43;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}

