/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref25world21ActiveKitPartTemplate12animOverrideERSsS4_ii
 * Entry: 000c401c
 * Naming: semantic
 */


char __ZNK4dice4ref25world21ActiveKitPartTemplate12animOverrideERSsS4_ii
               (int param_1,string *param_2,string *param_3,ulonglong param_4,ulonglong param_5)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  
  bVar1 = false;
  if ((param_5 & 0x4000) != 0) {
    if (((param_5 & 0x2000) == 0) && ((param_5 & 0x10) == 0)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    iVar2 = std::string::compare((string *)(param_1 + 0x23c),"");
    cVar3 = iVar2 != 0;
    if ((bool)cVar3) {
      std::string::assign(param_2,(string *)(param_1 + 0x23c));
    }
    iVar2 = std::string::compare((string *)(param_1 + 0x248),"");
    if (iVar2 != 0) {
      std::string::assign(param_3,(string *)(param_1 + 0x248));
      cVar3 = cVar3 + '\x02';
    }
  }
  else if ((param_4 & 0x40) == 0) {
    if ((param_4 & 0x20) == 0) {
      iVar2 = std::string::compare((string *)(param_1 + 0x224),"");
      cVar3 = iVar2 != 0;
      if ((bool)cVar3) {
        std::string::assign(param_2,(string *)(param_1 + 0x224));
      }
      iVar2 = std::string::compare((string *)(param_1 + 0x230),"");
      if (iVar2 != 0) {
        std::string::assign(param_3,(string *)(param_1 + 0x230));
        cVar3 = cVar3 + '\x02';
      }
    }
    else {
      iVar2 = std::string::compare((string *)(param_1 + 0x254),"");
      cVar3 = iVar2 != 0;
      if ((bool)cVar3) {
        std::string::assign(param_2,(string *)(param_1 + 0x254));
      }
      iVar2 = std::string::compare((string *)(param_1 + 0x260),"");
      if (iVar2 != 0) {
        std::string::assign(param_3,(string *)(param_1 + 0x260));
        cVar3 = cVar3 + '\x02';
      }
    }
  }
  else {
    iVar2 = std::string::compare((string *)(param_1 + 0x26c),"");
    cVar3 = iVar2 != 0;
    if ((bool)cVar3) {
      std::string::assign(param_2,(string *)(param_1 + 0x26c));
    }
    iVar2 = std::string::compare((string *)(param_1 + 0x278),"");
    if (iVar2 != 0) {
      std::string::assign(param_3,(string *)(param_1 + 0x278));
      cVar3 = cVar3 + '\x02';
    }
  }
  return cVar3;
}


