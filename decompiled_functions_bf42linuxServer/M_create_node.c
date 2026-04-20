// Original: _M_create_node
// Cleaned: create::node
// Address: 0x080DF290


/* std::list<(anonymous namespace)::ConfigValue, std::allocator<(anonymous namespace)::ConfigValue>
   >::_M_create_node((anonymous namespace)::ConfigValue const&) */

int __thiscall
std::list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>::
_M_create_node(list<(anonymous_namespace)::ConfigValue,std::allocator<(anonymous_namespace)::ConfigValue>>
               *this,ConfigValue *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x18);
  if ((ConfigValue *)(iVar1 + 8) != (ConfigValue *)0x0) {
    (anonymous_namespace)::ConfigValue::ConfigValue((ConfigValue *)(iVar1 + 8),param_1);
  }
  return iVar1;
}

