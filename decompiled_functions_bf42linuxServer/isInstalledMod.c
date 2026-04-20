// Original: isInstalledMod
// Cleaned: isInstalledMod
// Address: 0x080D19E0


/* dice::bf::Setup::isInstalledMod(std::string) */

undefined4 __thiscall dice::bf::Setup::isInstalledMod(Setup *this,string *param_2)

{
  string *psVar1;
  string *psVar2;
  int iVar3;
  CustomGame local_6c [4];
  string local_68 [4];
  string local_64 [4];
  string local_60 [4];
  string local_5c [4];
  string local_58 [4];
  string *local_54;
  string *local_50;
  int local_4c;
  int *local_3c;
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 0x37c);
  local_3c = *(int **)(this + 0x37c);
  if (local_2c != local_3c) {
    do {
      CustomGame::CustomGame(local_6c,(CustomGame *)(local_2c + 2));
      iVar3 = ref2::compareIgnoreCase((string *)local_6c,param_2);
      psVar2 = local_50;
      psVar1 = local_54;
      if (iVar3 == 0) {
        for (; psVar1 != local_50; psVar1 = psVar1 + 4) {
          std::string::~string(psVar1);
        }
        std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                  (local_54,local_4c - (int)local_54 >> 2);
        std::string::~string(local_58);
        std::string::~string(local_5c);
        std::string::~string(local_60);
        std::string::~string(local_64);
        std::string::~string(local_68);
        std::string::~string((string *)local_6c);
        return 1;
      }
      for (; psVar1 != psVar2; psVar1 = psVar1 + 4) {
        std::string::~string(psVar1);
      }
      std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                (local_54,local_4c - (int)local_54 >> 2);
      std::string::~string(local_58);
      std::string::~string(local_5c);
      std::string::~string(local_60);
      std::string::~string(local_64);
      std::string::~string(local_68);
      std::string::~string((string *)local_6c);
      local_2c = (int *)*local_2c;
      local_3c = *(int **)(this + 0x37c);
    } while (local_2c != local_3c);
  }
  return 0;
}

