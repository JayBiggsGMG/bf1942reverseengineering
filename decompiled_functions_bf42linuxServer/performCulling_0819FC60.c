// Original: performCulling
// Cleaned: performCulling
// Address: 0x0819FC60


/* dice::ref2::world::(anonymous
   namespace)::DrawVisiblePredicate::performCulling(dice::ref2::world::IObject*) */

bool __thiscall
dice::ref2::world::(anonymous_namespace)::DrawVisiblePredicate::performCulling
          (DrawVisiblePredicate *this,IObject *param_1)

{
  return ((byte)param_1[4] & 4) == 0;
}

