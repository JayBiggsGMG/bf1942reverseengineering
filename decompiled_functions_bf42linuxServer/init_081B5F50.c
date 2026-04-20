// Original: init
// Cleaned: init
// Address: 0x081B5F50


/* dice::ref2::world::FreeCamera::init() */

int __thiscall dice::ref2::world::FreeCamera::init(FreeCamera *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffa8;
  int local_3c [4];
  int *local_2c;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffa8);
  iVar2 = (**(code **)(*(int *)this + 8))(this,IID_ICameraObject);
  local_3c[0] = *(int *)(this + 0x128);
  local_2c = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
  if (local_2c != (int *)0xfffffff8) {
    local_2c[2] = iVar2;
  }
  uVar1 = IID_IPlayerControlObject;
  *local_2c = local_3c[0];
  local_2c[1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)local_2c;
  *(int **)(local_3c[0] + 4) = local_2c;
  (**(code **)(*(int *)this + 8))(this,uVar1,local_3c[0],local_3c[0]);
  iVar2 = std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
          ::insert_unique((pair *)local_3c);
  return iVar2;
}

