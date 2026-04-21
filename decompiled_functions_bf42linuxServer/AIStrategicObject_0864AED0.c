// Original: ~AIStrategicObject
// Cleaned: AIStrategicObject
// Address: 0x0864AED0


/* dice::bf::ai::AIStrategicObject::~AIStrategicObject() */

void __thiscall dice::bf::ai::AIStrategicObject::~AIStrategicObject(AIStrategicObject *this)

{
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *p_Var1;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *p_Var2;
  
  *(undefined ***)this = &PTR__AIStrategicObject_08710a08;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  if (*(int *)(this + 0x100) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0xfc),*(_Rb_tree_node **)(*(int *)(this + 0xfc) + 4));
    *(int *)(*(int *)(this + 0xfc) + 8) = *(int *)(this + 0xfc);
    *(undefined4 *)(*(int *)(this + 0xfc) + 4) = 0;
    *(int *)(*(int *)(this + 0xfc) + 0xc) = *(int *)(this + 0xfc);
    *(undefined4 *)(this + 0x100) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0xfc),1);
  if (this != (AIStrategicObject *)0xffffffa4) {
    p_Var2 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x74);
    while ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x5c)
           != p_Var2) {
      p_Var1 = p_Var2 + -0xc;
      if (*(int *)(p_Var2 + -8) != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  (p_Var1,*(_Rb_tree_node **)(*(int *)p_Var1 + 4));
        *(int *)(*(int *)p_Var1 + 8) = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var1 + 4) = 0;
        *(int *)(*(int *)p_Var1 + 0xc) = *(int *)p_Var1;
        *(undefined4 *)(p_Var2 + -8) = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (*(_Rb_tree_node **)p_Var1,1);
      p_Var2 = p_Var1;
    }
  }
  if (this != (AIStrategicObject *)0xffffffbc) {
    p_Var2 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x5c);
    while ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x44)
           != p_Var2) {
      p_Var1 = p_Var2 + -0xc;
      if (*(int *)(p_Var2 + -8) != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  (p_Var1,*(_Rb_tree_node **)(*(int *)p_Var1 + 4));
        *(int *)(*(int *)p_Var1 + 8) = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var1 + 4) = 0;
        *(int *)(*(int *)p_Var1 + 0xc) = *(int *)p_Var1;
        *(undefined4 *)(p_Var2 + -8) = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (*(_Rb_tree_node **)p_Var1,1);
      p_Var2 = p_Var1;
    }
  }
  if (this != (AIStrategicObject *)0xffffffd4) {
    p_Var2 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x44);
    while ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x2c)
           != p_Var2) {
      p_Var1 = p_Var2 + -0xc;
      if (*(int *)(p_Var2 + -8) != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  (p_Var1,*(_Rb_tree_node **)(*(int *)p_Var1 + 4));
        *(int *)(*(int *)p_Var1 + 8) = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var1 + 4) = 0;
        *(int *)(*(int *)p_Var1 + 0xc) = *(int *)p_Var1;
        *(undefined4 *)(p_Var2 + -8) = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (*(_Rb_tree_node **)p_Var1,1);
      p_Var2 = p_Var1;
    }
  }
  if (this != (AIStrategicObject *)0xffffffec) {
    p_Var2 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x2c);
    while ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x14)
           != p_Var2) {
      p_Var1 = p_Var2 + -0xc;
      if (*(int *)(p_Var2 + -8) != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  (p_Var1,*(_Rb_tree_node **)(*(int *)p_Var1 + 4));
        *(int *)(*(int *)p_Var1 + 8) = *(int *)p_Var1;
        *(undefined4 *)(*(int *)p_Var1 + 4) = 0;
        *(int *)(*(int *)p_Var1 + 0xc) = *(int *)p_Var1;
        *(undefined4 *)(p_Var2 + -8) = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (*(_Rb_tree_node **)p_Var1,1);
      p_Var2 = p_Var1;
    }
  }
  operator_delete(this);
  return;
}

