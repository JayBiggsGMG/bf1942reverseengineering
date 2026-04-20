// Original: getNewNickname
// Cleaned: getNewNickname
// Address: 0x08054080


/* dice::bf::BfMultiplayerLobby::getNewNickname(std::string) */

string * dice::bf::BfMultiplayerLobby::getNewNickname
                   (string *param_1,undefined4 param_2,string *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  size_t sVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint local_170;
  uint local_16c [4];
  int local_15c [83];
  
  std::string::string(param_1,param_3);
  while( true ) {
    strlen(" ");
    iVar5 = std::string::find((char *)param_1,0x86a691a,0);
    if (iVar5 == -1) break;
    sVar6 = strlen(" ");
    uVar10 = 0;
    pcVar9 = " ";
    uVar7 = std::string::find_first_of((char *)param_1,0x86a691a,0);
    sVar8 = strlen("_");
    uVar2 = *(uint *)(*(int *)param_1 + -0xc);
    if (uVar2 < uVar7) {
      std::__throw_out_of_range("basic_string::replace");
    }
    local_170 = 1;
    if (uVar2 - uVar7 < 2) {
      local_170 = uVar2 - uVar7;
    }
    if (std::string::_Rep::_S_max_size - sVar8 < uVar2 - local_170) {
      std::__throw_length_error("basic_string::replace");
    }
    bVar4 = false;
    pcVar3 = *(char **)param_1;
    if (((0 < *(int *)(pcVar3 + -4)) || ("_" < pcVar3)) || (pcVar3 + uVar2 < "_")) {
      bVar4 = true;
    }
    if (bVar4) {
      std::string::_M_replace_safe<char_const*>
                (param_1,pcVar3 + uVar7,pcVar3 + uVar7 + local_170,"_",
                 "Object.active __BF_NONE__" + sVar8 + 0x18,pcVar9,uVar10,sVar6);
    }
    else {
      std::string::_M_replace<char_const*>
                (param_1,pcVar3 + uVar7,pcVar3 + uVar7 + local_170,"_",
                 "Object.active __BF_NONE__" + sVar8 + 0x18,(uint)pcVar9 & 0xffff0000);
    }
  }
  strlen("_");
  iVar5 = std::string::find_last_of((char *)param_3,0x866595f,0xffffffff);
  if (iVar5 == -1) {
    strlen("_1");
    std::string::append((char *)param_1,0x869fa9a);
  }
  else {
    uVar2 = iVar5 + 1;
    uVar7 = *(uint *)(*(int *)param_3 + -0xc);
    if (uVar7 < uVar2) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)local_15c,param_3,uVar2,uVar7);
    *(undefined1 *)(local_15c[0] + *(int *)(local_15c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar5 = __strtol_internal(local_15c[0],0,10,0);
    pcVar9 = *(char **)(*(int *)param_3 + -0xc);
    ref2::formatString((ref2 *)local_16c,"_%d",iVar5 + 1);
    std::string::replace((uint)param_1,uVar2,pcVar9,local_16c[0]);
    std::string::assign(param_1);
    LOCK();
    piVar1 = (int *)(local_16c[0] - 4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return param_1;
}

