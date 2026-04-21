/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4anim16replaceSubStringERSsRKSsS4_
 * Entry: 003a6754
 * Naming: semantic
 */


undefined8
__ZN4dice4anim16replaceSubStringERSsRKSsS4_(string *param_1,string *param_2,byte *param_3)

{
  char cVar2;
  int iVar1;
  undefined8 uVar3;
  ulonglong uVar4;
  string local_50 [4];
  uint local_4c;
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar4 != 0) {
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      uVar4 = (ulonglong)(byte)*param_2 & 0x7f;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(param_2 + 4);
    }
    if (uVar4 != 0) {
      if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)*param_3 & 0x7f;
      }
      else {
        uVar4 = (ulonglong)*(uint *)(param_3 + 4);
      }
      if (uVar4 != 0) {
        cVar2 = std::operator==(param_2,param_3);
        if (cVar2 != '\0') {
          return 0;
        }
        uVar4 = 0;
        uVar3 = 0;
        while (iVar1 = std::string::find(param_1,param_2,(ulong)uVar4), iVar1 != -1) {
          uVar3 = 1;
          std::string::substr((ulong)asStack_44,(ulong)param_1);
          std::operator+(local_50,asStack_44,param_3);
          std::string::~string(asStack_44);
          std::string::substr((ulong)asStack_38,(ulong)param_1);
          std::operator+(asStack_2c,local_50,asStack_38);
          std::string::assign(param_1,asStack_2c);
          std::string::~string(asStack_2c);
          std::string::~string(asStack_38);
          if (((ulonglong)(byte)local_50[0] << 0x20) >> 0x27 == 0) {
            uVar4 = (ulonglong)(byte)local_50[0] & 0x7f;
          }
          else {
            uVar4 = (ulonglong)local_4c;
          }
          std::string::~string(local_50);
        }
        return uVar3;
      }
    }
  }
  return 0;
}


