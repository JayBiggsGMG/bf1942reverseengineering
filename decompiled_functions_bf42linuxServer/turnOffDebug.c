// Original: turnOffDebug
// Cleaned: turnOffDebug
// Address: 0x08361FB0


/* dice::ref2::turnOffDebug(int, std::string const&) */

void dice::ref2::turnOffDebug(int param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (*(char *)((int)&debugOn + param_1) == '\0') {
    Hash<std::string,std::string,dice::ref2::StringHashFunc>::remove
              ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
               (&debugModules + param_1 * 3),(char *)param_2);
  }
  else {
    uVar3 = calcStringHashValueNoCase(param_2);
    uVar3 = uVar3 % (uint)(&DAT_0874a944)[param_1 * 3];
    cVar2 = Hash<std::string,std::string,dice::ref2::StringHashFunc>::exists
                      ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                       (&debugModules + param_1 * 3),param_2,uVar3);
    if (cVar2 == '\0') {
      iVar1 = (&debugModules)[param_1 * 3];
      puVar4 = operator_new(0xc);
      *puVar4 = *(undefined4 *)((&debugModules)[param_1 * 3] + uVar3 * 4);
      std::string::string((string *)(puVar4 + 1),param_2);
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      puVar4[2] = &DAT_0871273c;
      *(undefined4 **)(iVar1 + uVar3 * 4) = puVar4;
    }
  }
  return;
}

