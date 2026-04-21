// Original: AIStrategicObject
// Cleaned: AIStrategicObject
// Address: 0x0864A5D0


/* dice::bf::ai::AIStrategicObject::AIStrategicObject(float) */

void __thiscall
dice::bf::ai::AIStrategicObject::AIStrategicObject(AIStrategicObject *this,float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  AIStrategicObject *pAVar3;
  EnemyStatistics *pEVar4;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *p_Var5;
  int iVar6;
  _Rb_tree_node *local_2c;
  int local_28;
  
  iVar6 = 1;
  *(undefined ***)this = &PTR__AIStrategicObject_08710a08;
  p_Var5 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x14)
  ;
  do {
    *(undefined4 *)p_Var5 = 0;
    iVar6 = iVar6 + -1;
    puVar2 = (undefined4 *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 **)p_Var5 = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)p_Var5 + 4) = 0;
    *(int *)(*(int *)p_Var5 + 8) = *(int *)p_Var5;
    iVar1 = *(int *)p_Var5;
    p_Var5 = p_Var5 + 0xc;
    *(int *)(iVar1 + 0xc) = iVar1;
  } while (iVar6 != -1);
  iVar6 = 1;
  p_Var5 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x2c)
  ;
  do {
    *(undefined4 *)p_Var5 = 0;
    iVar6 = iVar6 + -1;
    puVar2 = (undefined4 *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 **)p_Var5 = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)p_Var5 + 4) = 0;
    *(int *)(*(int *)p_Var5 + 8) = *(int *)p_Var5;
    iVar1 = *(int *)p_Var5;
    p_Var5 = p_Var5 + 0xc;
    *(int *)(iVar1 + 0xc) = iVar1;
  } while (iVar6 != -1);
  iVar6 = 1;
  p_Var5 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x44)
  ;
  do {
    *(undefined4 *)p_Var5 = 0;
    iVar6 = iVar6 + -1;
    puVar2 = (undefined4 *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 **)p_Var5 = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)p_Var5 + 4) = 0;
    *(int *)(*(int *)p_Var5 + 8) = *(int *)p_Var5;
    iVar1 = *(int *)p_Var5;
    p_Var5 = p_Var5 + 0xc;
    *(int *)(iVar1 + 0xc) = iVar1;
  } while (iVar6 != -1);
  iVar6 = 1;
  p_Var5 = (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)(this + 0x5c)
  ;
  do {
    *(undefined4 *)p_Var5 = 0;
    iVar6 = iVar6 + -1;
    puVar2 = (undefined4 *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
    *(undefined4 *)(p_Var5 + 4) = 0;
    *(undefined4 **)p_Var5 = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)p_Var5 + 4) = 0;
    *(int *)(*(int *)p_Var5 + 8) = *(int *)p_Var5;
    iVar1 = *(int *)p_Var5;
    p_Var5 = p_Var5 + 0xc;
    *(int *)(iVar1 + 0xc) = iVar1;
  } while (iVar6 != -1);
  pAVar3 = this + 0x84;
  iVar6 = 1;
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)pAVar3 = 0;
    *(undefined4 *)(pAVar3 + 4) = 0;
    pAVar3 = pAVar3 + 8;
  } while (iVar6 != -1);
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  *(float *)(this + 0x94) = param_1;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0xffffffff;
  *(undefined4 *)(this + 0xfc) = 0;
  puVar2 = (undefined4 *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0xfc) = puVar2;
  *(undefined4 *)(this + 0x100) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xfc) + 4) = 0;
  *(int *)(*(int *)(this + 0xfc) + 8) = *(int *)(this + 0xfc);
  *(int *)(*(int *)(this + 0xfc) + 0xc) = *(int *)(this + 0xfc);
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x14),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x20),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x2c),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x38),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x44),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x50),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x5c),(_Rb_tree *)&local_2c);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
            ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
             (this + 0x68),(_Rb_tree *)&local_2c);
  pEVar4 = operator_new(0x38);
  EnemyStatistics::EnemyStatistics(pEVar4);
  *(EnemyStatistics **)(this + 4) = pEVar4;
  pEVar4 = operator_new(0x38);
  EnemyStatistics::EnemyStatistics(pEVar4);
  *(EnemyStatistics **)(this + 8) = pEVar4;
  pEVar4 = operator_new(0x38);
  EnemyStatistics::EnemyStatistics(pEVar4);
  *(EnemyStatistics **)(this + 0xc) = pEVar4;
  pEVar4 = operator_new(0x38);
  EnemyStatistics::EnemyStatistics(pEVar4);
  *(EnemyStatistics **)(this + 0x10) = pEVar4;
  *(undefined4 *)(this + 0x98) = 0;
  *(float *)(this + 0xa0) = param_1;
  *(float *)(this + 0xa4) = param_1;
  *(float *)(this + 0xa8) = param_1;
  *(float *)(this + 0xac) = param_1;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0x74) = 2;
  *(undefined4 *)(this + 0x78) = 2;
  *(undefined4 *)(this + 0x7c) = 2;
  *(undefined4 *)(this + 0x80) = 2;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  this[0xe8] = (AIStrategicObject)0x1;
  this[0xe9] = (AIStrategicObject)0x1;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  if (local_28 != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)&local_2c
               ,*(_Rb_tree_node **)(local_2c + 4));
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    local_28 = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,1);
  return;
}

