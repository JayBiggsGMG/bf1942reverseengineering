// Original: setMapSpawnPoints
// Cleaned: setMapSpawnPoints
// Address: 0x08482200


/* dice::bf::ai::AIPathfinding::setMapSpawnPoints(unsigned int, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall
dice::bf::ai::AIPathfinding::setMapSpawnPoints(AIPathfinding *this,uint param_1,list *param_2)

{
  if (param_1 < (uint)(*(int *)(this + 0xc) - *(int *)(this + 8) >> 2)) {
    std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
              ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)
               (*(int *)(*(int *)(this + 8) + param_1 * 4) + 0x11c),param_2);
  }
  return;
}

