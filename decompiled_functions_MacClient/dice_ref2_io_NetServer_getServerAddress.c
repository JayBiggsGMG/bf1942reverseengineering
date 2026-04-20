/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getServerAddress
 * Entry: 00278ef8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getServerAddress() const */

void dice::ref2::io::NetServer::getServerAddress(void)

{
  string *in_r3;
  int iVar1;
  char cVar2;
  int in_r4;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [16];
  undefined1 local_14;
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  if (*(int *)(in_r4 + 0x6c) != 0) {
    _memset(auStack_24,0,0x11);
    local_14 = 0x10;
    iVar1 = (**(code **)(**(int **)(in_r4 + 0x6c) + 0x24))
                      (*(int **)(in_r4 + 0x6c),in_r4 + 0x128,auStack_24,0);
    if (((iVar1 == 0) &&
        (cVar2 = (**(code **)(**(int **)(in_r4 + 0x6c) + 0x28))
                           (*(int **)(in_r4 + 0x6c),auStack_24,&local_3c), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(**(int **)(in_r4 + 0x6c) + 0x20))
                          (*(int **)(in_r4 + 0x6c),&local_3c,&local_30,auStack_40), cVar2 != '\0'))
    {
      std::string::string(in_r3,(string *)&local_30);
      std::string::~string((string *)&local_30);
      std::string::~string((string *)&local_3c);
      return;
    }
  }
  std::string::string(in_r3,"");
  std::string::~string((string *)&local_30);
  std::string::~string((string *)&local_3c);
  return;
}


