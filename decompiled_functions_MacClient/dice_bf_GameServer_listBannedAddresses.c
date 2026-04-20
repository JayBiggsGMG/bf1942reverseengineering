/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::listBannedAddresses
 * Entry: 003eeb68
 * Naming: semantic
 */


/* dice::bf::GameServer::listBannedAddresses() */

void dice::bf::GameServer::listBannedAddresses(void)

{
  undefined1 *puVar1;
  string *in_r3;
  char cVar3;
  int iVar2;
  int in_r4;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined1 *local_38;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c;
  
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  if (*(int *)(in_r4 + 0x1a4) != 0) {
    std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_34);
    cVar3 = (**(code **)(**(int **)(in_r4 + 0x1a4) + 0x60))(*(int **)(in_r4 + 0x1a4),a_Stack_34,1);
    puVar1 = local_2c;
    if (cVar3 != '\0') {
      for (; puVar1 != auStack_30; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        iVar2 = std::string::find((string *)(puVar1 + 8),"Key:",0);
        if (iVar2 != 0) {
          std::string::append(in_r3);
          std::string::append(in_r3,"\n");
        }
      }
    }
    local_38 = auStack_30;
    local_3c = local_2c;
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_40,a_Stack_34,&local_3c,&local_38);
  }
  return;
}


