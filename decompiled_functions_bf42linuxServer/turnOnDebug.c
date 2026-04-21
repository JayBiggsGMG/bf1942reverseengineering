// Original: turnOnDebug
// Cleaned: turnOnDebug
// Address: 0x08361E70


/* dice::ref2::turnOnDebug(int, std::string const&) */

void dice::ref2::turnOnDebug(int param_1,string *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (*(char *)((int)&debugOn + param_1) == '\0') {
    uVar5 = calcStringHashValueNoCase(param_2);
    uVar5 = uVar5 % (uint)(&DAT_0874a944)[param_1 * 3];
    cVar2 = Hash<std::string,std::string,dice::ref2::StringHashFunc>::exists
                      ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                       (&debugModules + param_1 * 3),param_2,uVar5);
    if (cVar2 == '\0') {
      iVar4 = (&debugModules)[param_1 * 3];
      puVar6 = operator_new(0xc);
      *puVar6 = *(undefined4 *)((&debugModules)[param_1 * 3] + uVar5 * 4);
      std::string::string((string *)(puVar6 + 1),param_2);
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      puVar6[2] = &DAT_0871273c;
      *(undefined4 **)(iVar4 + uVar5 * 4) = puVar6;
    }
  }
  else {
    uVar3 = calcStringHashValueNoCase(param_2);
    uVar5 = (&DAT_0874a944)[param_1 * 3];
    puVar6 = (undefined4 *)0x0;
    for (puVar1 = *(undefined4 **)((&debugModules)[param_1 * 3] + (uVar3 % uVar5) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      iVar4 = std::string::compare((string *)(puVar1 + 1));
      if (iVar4 == 0) {
        if (puVar6 == (undefined4 *)0x0) {
          *(undefined4 *)((&debugModules)[param_1 * 3] + (uVar3 % uVar5) * 4) = *puVar1;
        }
        else {
          *puVar6 = *puVar1;
        }
        std::string::~string((string *)(puVar1 + 2));
        std::string::~string((string *)(puVar1 + 1));
        operator_delete(puVar1);
        return;
      }
      puVar6 = puVar1;
    }
  }
  return;
}

