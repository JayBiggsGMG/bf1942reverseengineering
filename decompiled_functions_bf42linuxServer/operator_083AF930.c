// Original: operator=
// Cleaned: operator
// Address: 0x083AF930


/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > const&) */

vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>> *
__thiscall
std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
::operator=(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
            *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  int iVar4;
  string *this_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffe0;
  ushort uVar8;
  uint local_1c;
  
  uVar8 = (ushort)((uint)in_stack_ffffffe0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar6 = *(int *)(param_1 + 4);
    iVar1 = *(int *)param_1;
    iVar7 = iVar6 - iVar1 >> 2;
    uVar5 = iVar7 * -0x3b13b13b;
    iVar2 = *(int *)this;
    iVar4 = *(int *)(this + 8) - iVar2 >> 2;
    if (uVar5 < (uint)(iVar4 * -0x3b13b13b) || uVar5 + iVar4 * 0x3b13b13b == 0) {
      if ((uint)((*(int *)(this + 4) - iVar2 >> 2) * -0x3b13b13b) < uVar5) {
        uVar5 = (uint)uVar8 << 0x10;
        __copy<dice::ref2::geom::StandardMeshBlock_const*,dice::ref2::geom::StandardMeshBlock*>
                  (iVar1,(*(int *)(this + 4) - iVar2 & 0xfffffffcU) + *(int *)param_1,
                   *(undefined4 *)this,uVar5);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                  ((*(int *)(this + 4) - *(int *)this & 0xfffffffcU) + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar5 & 0xffff0000);
      }
      else {
        this_00 = (string *)
                  __copy<dice::ref2::geom::StandardMeshBlock_const*,dice::ref2::geom::StandardMeshBlock*>
                            (iVar1,iVar6,iVar2,(uint)uVar8 << 0x10);
        psVar3 = *(string **)(this + 4);
        for (; this_00 != psVar3; this_00 = this_00 + 0x34) {
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (this_00 + 0x14));
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (this_00 + 8));
          string::~string(this_00);
        }
      }
    }
    else {
      local_1c = 0;
      if (uVar5 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(iVar7 * 4);
      }
      uVar5 = local_1c;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                (iVar1,iVar6,local_1c,(uint)uVar8 << 0x10);
      __destroy_aux<dice::ref2::geom::StandardMeshBlock*>
                (*(undefined4 *)this,*(undefined4 *)(this + 4),uVar5 & 0xffff0000);
      iVar6 = *(int *)(this + 8) - (int)*(void **)this >> 2;
      if (iVar6 * -0x3b13b13b != 0) {
        __default_alloc_template<true,0>::deallocate(*(void **)this,iVar6 * 4);
      }
      *(uint *)this = local_1c;
      *(uint *)(this + 8) = local_1c + iVar7 * 4;
    }
    *(int *)(this + 4) = *(int *)this + iVar7 * 4;
  }
  return this;
}

