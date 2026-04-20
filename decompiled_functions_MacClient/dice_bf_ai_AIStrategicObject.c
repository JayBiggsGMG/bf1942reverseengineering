/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::AIStrategicObject
 * Entry: 0061e6a8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::AIStrategicObject(float) */

void __thiscall
dice::bf::ai::AIStrategicObject::AIStrategicObject(AIStrategicObject *this,float param_1)

{
  AIStrategicObject *pAVar1;
  EnemyStatistics *pEVar2;
  double dVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  
  dVar3 = (double)param_1;
  *(undefined ***)this = &PTR__AIStrategicObject_009421cc;
  ___cxa_vec_ctor(this + 0x14,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::set,
                  std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_ctor(this + 0x2c,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::set,
                  std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_ctor(this + 0x44,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::set,
                  std::set<int,std::less<int>,std::allocator<int>>::~set);
  ___cxa_vec_ctor(this + 0x5c,2,0xc,std::set<int,std::less<int>,std::allocator<int>>::set,
                  std::set<int,std::less<int>,std::allocator<int>>::~set);
  pAVar1 = this + 0x84;
  do {
    *(float *)pAVar1 = 0.0;
    *(float *)(pAVar1 + 4) = 0.0;
    pAVar1 = pAVar1 + 8;
  } while (pAVar1 != this + 0x94);
  *(float *)(this + 0x94) = (float)dVar3;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  local_28 = &local_2c;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0xffffffff;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(AIStrategicObject **)(this + 0x104) = this + 0x100;
  local_30 = 0;
  local_2c = 0;
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x14),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x20),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x2c),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x38),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x44),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x50),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x5c),
             (__tree_deleter *)&local_30);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x68),
             (__tree_deleter *)&local_30);
  pEVar2 = operator_new(0x38);
  if (pEVar2 != (EnemyStatistics *)0x0) {
    EnemyStatistics::EnemyStatistics(pEVar2);
  }
  *(EnemyStatistics **)(this + 4) = pEVar2;
  pEVar2 = operator_new(0x38);
  if (pEVar2 != (EnemyStatistics *)0x0) {
    EnemyStatistics::EnemyStatistics(pEVar2);
  }
  *(EnemyStatistics **)(this + 8) = pEVar2;
  pEVar2 = operator_new(0x38);
  if (pEVar2 != (EnemyStatistics *)0x0) {
    EnemyStatistics::EnemyStatistics(pEVar2);
  }
  *(EnemyStatistics **)(this + 0xc) = pEVar2;
  pEVar2 = operator_new(0x38);
  if (pEVar2 != (EnemyStatistics *)0x0) {
    EnemyStatistics::EnemyStatistics(pEVar2);
  }
  *(EnemyStatistics **)(this + 0x10) = pEVar2;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0xa0) = (float)dVar3;
  *(float *)(this + 0xa4) = (float)dVar3;
  *(float *)(this + 0xa8) = (float)dVar3;
  *(float *)(this + 0xac) = (float)dVar3;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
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
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)&local_30);
  return;
}


