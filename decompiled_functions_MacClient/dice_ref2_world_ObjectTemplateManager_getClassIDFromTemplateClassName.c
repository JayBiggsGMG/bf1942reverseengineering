/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getClassIDFromTemplateClassName
 * Entry: 0018f46c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getClassIDFromTemplateClassName(std::string const&)
   const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getClassIDFromTemplateClassName
          (ObjectTemplateManager *this,string *param_1)

{
  string sVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ObjectTemplateManager *pOVar5;
  uint uVar6;
  ObjectTemplateManager *local_30 [12];
  
  sVar1 = *param_1;
  local_30[0] = *(ObjectTemplateManager **)(this + 0x38);
  lVar2 = LZCOUNT((uint)((byte)sVar1 >> 7));
  while( true ) {
    if (local_30[0] == this + 0x34) {
      return 0;
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      uVar6 = *(uint *)(param_1 + 4);
    }
    else {
      uVar6 = (byte)sVar1 & 0x7f;
    }
    if (((ulonglong)(byte)local_30[0][0x10] << 0x20) >> 0x27 == 0) {
      pOVar5 = local_30[0] + 0x11;
    }
    else {
      pOVar5 = *(ObjectTemplateManager **)(local_30[0] + 0x18);
    }
    if ((ulonglong)(lVar2 << 0x20) >> 0x25 == 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 8);
    }
    else {
      uVar3 = (longlong)(int)param_1 + 1;
    }
    iVar4 = _strnicmp(uVar3,pOVar5,uVar6);
    if (iVar4 == 0) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  return *(undefined4 *)(local_30[0] + 0xc);
}


