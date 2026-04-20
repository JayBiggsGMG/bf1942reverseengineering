// Original: parseString
// Cleaned: parseString
// Address: 0x080DBA40


/* dice::bf::SimpleParser::parseString(std::string const&, std::list<std::pair<int, std::string >,
   std::allocator<std::pair<int, std::string > > >&) */

undefined4 __thiscall
dice::bf::SimpleParser::parseString(SimpleParser *this,string *param_1,list *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_174;
  int local_170;
  int local_16c [4];
  int local_15c;
  int local_158 [3];
  int local_14c [4];
  int *local_13c;
  int local_3c;
  undefined1 *local_2c [7];
  
  std::_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>>::clear
            ((_List_base<std::pair<int,std::string>,std::allocator<std::pair<int,std::string>>> *)
             param_2);
  local_174 = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  while( true ) {
    iVar3 = std::string::find((char)param_1,(int)(char)this[0xc]);
    if (iVar3 == -1) break;
    if (*(uint *)(*(int *)param_1 + -0xc) < iVar3 + 1U) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)local_16c,param_1,iVar3 + 1U,0xffffffff);
    cVar2 = getKey(this,(string *)local_16c,&local_170,(string *)local_2c);
    LOCK();
    piVar4 = (int *)(local_16c[0] + -4);
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    iVar3 = local_170;
    if (cVar2 != '\0') {
      std::string::string((string *)local_14c,(string *)local_2c);
      local_15c = iVar3;
      std::string::string((string *)local_158,(string *)local_14c);
      local_3c = *(int *)param_2;
      piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0x10);
      if (piVar4 != (int *)0xfffffff8) {
        piVar4[2] = local_15c;
        std::string::string((string *)(piVar4 + 3),(string *)local_158);
      }
      *piVar4 = local_3c;
      piVar4[1] = *(int *)(local_3c + 4);
      **(int **)(local_3c + 4) = (int)piVar4;
      *(int **)(local_3c + 4) = piVar4;
      LOCK();
      piVar1 = (int *)(local_158[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      local_13c = piVar4;
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_158[0] + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_14c[0] + -4);
      iVar3 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
    }
    local_174 = local_174 + 1;
  }
  if (local_174 == 0) {
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar5 = 0;
  }
  else {
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar5 = 1;
  }
  return uVar5;
}

