/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole8addAliasERSsS4_S4_
 * Entry: 0029c914
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io10OldConsole8addAliasERSsS4_S4_
          (undefined8 param_1,string *param_2,string *param_3,string *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  string *psVar6;
  __map_do_transform a_Stack_e0 [8];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [16];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  dice::ref2::setLowerCase(param_2);
  std::string::string(asStack_d8,"exit");
  iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_d8);
  std::string::~string(asStack_d8);
  if (iVar5 == 0) {
    std::string::assign(param_4,"Wrong syntax!: \"exit\" not allowed as alias.");
  }
  else {
    std::string::string(asStack_cc,"quit");
    iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_cc);
    std::string::~string(asStack_cc);
    if (iVar5 == 0) {
      std::string::assign(param_4,"Wrong syntax!: \"exit\" not allowed as alias.");
    }
    else {
      std::string::string(asStack_c0,"run");
      iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_c0);
      std::string::~string(asStack_c0);
      if (iVar5 == 0) {
        std::string::assign(param_4,"Wrong syntax!: \"run\" not allowed as alias.");
      }
      else {
        std::string::string(asStack_b4,"include");
        iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_b4);
        std::string::~string(asStack_b4);
        if (iVar5 == 0) {
          std::string::assign(param_4,"Wrong syntax!: \"include\" not allowed as alias.");
        }
        else {
          std::string::string(asStack_a8,"alias");
          iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_a8);
          std::string::~string(asStack_a8);
          if (iVar5 == 0) {
            std::string::assign(param_4,"Wrong syntax!: \"alias\" not allowed as alias.");
          }
          else {
            std::string::string(asStack_9c,"unalias");
            iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_9c);
            std::string::~string(asStack_9c);
            if (iVar5 == 0) {
              std::string::assign(param_4,"Wrong syntax!: \"unalias\" not allowed as alias.");
            }
            else {
              std::string::string(asStack_90,"listalias");
              iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_90);
              std::string::~string(asStack_90);
              if (iVar5 != 0) {
                uVar4 = 0;
                uVar2 = (uint)LZCOUNT((uint)LZCOUNT((uint)((byte)*param_2 >> 7)) >> 5) >> 5;
                uVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25;
                do {
                  if (uVar2 == 0) {
                    uVar3 = (byte)*param_2 & 0x7f;
                  }
                  else {
                    uVar3 = *(uint *)(param_2 + 4);
                  }
                  if (uVar3 <= uVar4) {
                    std::string::string(asStack_6c,param_2);
                    std::string::string(asStack_60,param_3);
                    std::make_pair<std::string,std::string>(asStack_50,asStack_6c,asStack_60);
                    std::string::string(asStack_38,asStack_50);
                    std::string::string(asStack_2c,asStack_44);
                    std::
                    __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                    ::insert_one(a_Stack_e0);
                    std::string::~string(asStack_2c);
                    std::string::~string(asStack_38);
                    std::string::~string(asStack_44);
                    std::string::~string(asStack_50);
                    std::string::~string(asStack_60);
                    std::string::~string(asStack_6c);
                    return 1;
                  }
                  if (uVar1 == 0) {
                    psVar6 = *(string **)(param_2 + 8);
                  }
                  else {
                    psVar6 = param_2 + 1;
                  }
                  if ((char)psVar6[uVar4] < 'a') {
LAB_0029cbb4:
                    if (uVar1 == 0) {
                      psVar6 = *(string **)(param_2 + 8);
                    }
                    else {
                      psVar6 = param_2 + 1;
                    }
                    if ('/' < (char)psVar6[uVar4]) {
                      if (uVar1 == 0) {
                        psVar6 = *(string **)(param_2 + 8);
                      }
                      else {
                        psVar6 = param_2 + 1;
                      }
                      if ((char)psVar6[uVar4] < ':') goto LAB_0029cc78;
                    }
                    if (uVar1 == 0) {
                      psVar6 = *(string **)(param_2 + 8);
                    }
                    else {
                      psVar6 = param_2 + 1;
                    }
                    if (psVar6[uVar4] != (string)0x5f) {
                      std::operator+((char *)asStack_84,(string *)"Wrong syntax!: \"");
                      std::operator+(asStack_78,(char *)asStack_84);
                      std::string::assign(param_4,asStack_78);
                      std::string::~string(asStack_78);
                      std::string::~string(asStack_84);
                      return 2;
                    }
                  }
                  else {
                    if (uVar1 == 0) {
                      psVar6 = *(string **)(param_2 + 8);
                    }
                    else {
                      psVar6 = param_2 + 1;
                    }
                    if ('z' < (char)psVar6[uVar4]) goto LAB_0029cbb4;
                  }
LAB_0029cc78:
                  uVar4 = uVar4 + 1;
                } while( true );
              }
              std::string::assign(param_4,"Wrong syntax!: \"unalias\" not allowed as alias.");
            }
          }
        }
      }
    }
  }
  return 2;
}


