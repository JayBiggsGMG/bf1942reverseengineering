/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createPatchVertices
 * Entry: 002e2468
 * Naming: semantic
 */


/* dice::ref2::geom::createPatchVertices(unsigned short*, int, unsigned short*&) */

int dice::ref2::geom::createPatchVertices(ushort *param_1,int param_2,ushort **param_3)

{
  ulong uVar1;
  uint uVar2;
  pair *ppVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  uint local_50;
  ushort local_4c [2];
  undefined4 *local_48;
  void *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  
  uVar5 = 0;
  iVar6 = 0;
  local_44 = (void *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = &local_34;
  if (0 < param_2) {
    for (; iVar6 < param_2; iVar6 = iVar6 + 1) {
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
      ::find<unsigned_short>((ushort *)&local_48);
      if (local_48 == &local_34) {
        local_50 = local_50 & 0xffffff;
        uVar2 = *param_1 / 0x11;
        local_4c[0] = (ushort)(((ulonglong)*param_1 + (longlong)(int)uVar2 * -0x11 & 0xffffffff) <<
                              8) | (ushort)uVar2;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (&local_44,local_4c,local_50);
        ppVar3 = std::
                 __tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
                 ::find_or_insert<unsigned_short,unsigned_short>
                           ((__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
                             *)&local_38,param_1);
        *(ushort *)(ppVar3 + 2) = uVar5;
        *param_1 = uVar5;
        uVar5 = uVar5 + 1;
      }
      else {
        *param_1 = *(ushort *)((int)local_48 + 0xe);
      }
      param_1 = param_1 + 1;
    }
  }
  iVar6 = local_40;
  uVar1 = local_40 << 1;
  puVar4 = operator_new__(uVar1);
  *param_3 = puVar4;
  _memcpy(puVar4,local_44,uVar1);
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
                     *)&local_38);
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)&local_44);
  return iVar6;
}


