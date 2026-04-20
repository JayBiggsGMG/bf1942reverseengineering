// Original: getNoCollisionObjectsFromGrid
// Cleaned: getNoCollisionObjectsFromGrid
// Address: 0x081A44F0


/* dice::ref2::world::ObjectManager::getNoCollisionObjectsFromGrid(dice::ref2::Frustum const&,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::world::ObjectPredicator*, bool, float) */

void dice::ref2::world::ObjectManager::getNoCollisionObjectsFromGrid
               (Frustum *param_1,vector *param_2,ObjectPredicator *param_3,bool param_4,
               float param_5)

{
  getObjectsFromGridInternal
            (SUB41(param_1,0),(Frustum *)0x0,param_2,param_3,param_4,(float)((uint)param_5 & 0xff));
  return;
}

