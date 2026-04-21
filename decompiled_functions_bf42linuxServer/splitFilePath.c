// Original: splitFilePath
// Cleaned: splitFilePath
// Address: 0x084283A0


/* dice::ref2::io::splitFilePath(std::string const&, std::list<std::string,
   std::allocator<std::string > >&) */

int dice::ref2::io::splitFilePath(string *param_1,list *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_2c [7];
  
  iVar6 = 0;
  uVar5 = 0;
  iVar4 = *(int *)param_1;
  do {
    cVar1 = *(char *)(iVar6 + iVar4);
    if (((cVar1 == '\0') || (cVar1 == '\\')) || (cVar1 == '/')) {
      if (*(uint *)(*(int *)param_1 + -0xc) < uVar5) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_2c,param_1,uVar5,iVar6 - uVar5);
      iVar4 = *(int *)param_2;
      piVar3 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if ((string *)(piVar3 + 2) != (string *)0x0) {
        std::string::string((string *)(piVar3 + 2),(string *)local_2c);
      }
      *piVar3 = iVar4;
      piVar3[1] = *(int *)(iVar4 + 4);
      **(undefined4 **)(iVar4 + 4) = piVar3;
      *(int **)(iVar4 + 4) = piVar3;
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      uVar5 = iVar6 + 1;
      if (cVar1 == '\0') {
        iVar4 = 0;
        for (puVar2 = (undefined4 *)**(undefined4 **)param_2; puVar2 != *(undefined4 **)param_2;
            puVar2 = (undefined4 *)*puVar2) {
          iVar4 = iVar4 + 1;
        }
        return iVar4;
      }
      iVar4 = *(int *)param_1;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

