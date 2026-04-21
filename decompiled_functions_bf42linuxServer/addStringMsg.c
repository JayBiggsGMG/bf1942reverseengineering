// Original: addStringMsg
// Cleaned: addStringMsg
// Address: 0x081642F0


/* dice::bf::StringManager::addStringMsg(std::string const&, dice::bf::SayTarget, int, bool, bool)
    */

undefined4 __thiscall
dice::bf::StringManager::addStringMsg
          (StringManager *this,int *param_1,int param_3,undefined4 param_4,char param_5,
          undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int local_10c;
  char local_108 [68];
  size_t local_c4;
  undefined4 local_c0;
  char local_bc;
  undefined1 local_bb;
  undefined4 local_b8;
  
  uVar8 = MaxClientQueueSize;
  if (param_5 != '\0') {
    uVar8 = MaxServerQueueSize;
  }
  uVar5 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)this; puVar1 != *(undefined4 **)this;
      puVar1 = (undefined4 *)*puVar1) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = 0;
  if (uVar5 < uVar8) {
    local_bc = param_5;
    local_10c = param_3;
    local_c0 = param_4;
    local_bb = param_6;
    local_b8 = 0;
    iVar2 = *param_1;
    local_c4 = 0x3f;
    if (*(uint *)(iVar2 + -0xc) < 0x3f) {
      local_c4 = *(uint *)(iVar2 + -0xc);
    }
    *(undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc)) = std::string::_Rep::_S_terminal;
    strncpy(local_108,(char *)*param_1,local_c4);
    iVar2 = *(int *)this;
    piVar4 = (int *)std::
                    __simple_alloc<std::_List_node<dice::bf::ChatMessage>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar4 + 2 != (int *)0x0) {
      piVar7 = &local_10c;
      piVar9 = piVar4 + 2;
      for (iVar6 = 0x16; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    *piVar4 = iVar2;
    piVar4[1] = *(int *)(iVar2 + 4);
    **(undefined4 **)(iVar2 + 4) = piVar4;
    *(int **)(iVar2 + 4) = piVar4;
    uVar3 = 1;
  }
  return uVar3;
}

