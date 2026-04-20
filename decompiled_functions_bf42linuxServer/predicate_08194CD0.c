// Original: predicate
// Cleaned: predicate
// Address: 0x08194CD0


/* dice::ref2::world::ObjectFlagPredicator::predicate(dice::ref2::world::IObject*) */

bool __thiscall
dice::ref2::world::ObjectFlagPredicator::predicate(ObjectFlagPredicator *this,IObject *param_1)

{
  return (*(uint *)(param_1 + 4) & *(uint *)(this + 4)) == *(uint *)(this + 4);
}

