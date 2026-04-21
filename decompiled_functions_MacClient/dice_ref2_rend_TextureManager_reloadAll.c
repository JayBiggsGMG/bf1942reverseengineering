/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::reloadAll
 * Entry: 0022e568
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::reloadAll() */

void __thiscall dice::ref2::rend::TextureManager::reloadAll(TextureManager *this)

{
  TextureManager TVar1;
  int iVar2;
  undefined8 uVar3;
  TextureManager *pTVar4;
  int iVar5;
  TextureManager *local_30 [12];
  
  iVar2 = *(int *)(this + 0x34);
  TVar1 = this[0x39];
  uVar3 = (**(code **)(*textureManager + 0x68))();
  local_30[0] = *(TextureManager **)(this + 0x20);
  while( true ) {
    if (local_30[0] == this + 0x1c) break;
    if (*(char *)(*(int *)(local_30[0] + 0x18) + 8) != '\0') {
      if (((ulonglong)(byte)local_30[0][0xc] << 0x20) >> 0x27 == 0) {
        pTVar4 = local_30[0] + 0xd;
      }
      else {
        pTVar4 = *(TextureManager **)(local_30[0] + 0x14);
      }
      iVar5 = _strnicmp(pTVar4,"menu",4);
      if ((iVar5 != 0) &&
         (iVar5 = std::string::find((string *)(local_30[0] + 0xc),"ObjectLightmaps",0), iVar5 == -1)
         ) {
        iVar5 = iVar2;
        if (*(int *)(*(int *)(local_30[0] + 0x18) + 4) != -1) {
          iVar5 = *(int *)(*(int *)(local_30[0] + 0x18) + 4);
        }
        *(int *)(this + 0x34) = iVar5;
        this[0x39] = *(TextureManager *)(*(int *)(local_30[0] + 0x18) + 8);
        (**(code **)(*textureManager + 100))
                  (textureManager,*(undefined4 *)(*(int *)(local_30[0] + 0x18) + 0xc));
        reload(this,*(ITexture **)(local_30[0] + 0x18),(string *)(local_30[0] + 0xc));
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  (**(code **)(*textureManager + 100))(textureManager,uVar3);
  this[0x39] = TVar1;
  *(int *)(this + 0x34) = iVar2;
  return;
}


