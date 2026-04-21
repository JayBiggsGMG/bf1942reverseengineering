/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectFlagPredicator::predicate
 * Entry: 001bca98
 * Naming: semantic
 */


/* dice::ref2::world::ObjectFlagPredicator::predicate(dice::ref2::world::IObject*) */

ulonglong __thiscall
dice::ref2::world::ObjectFlagPredicator::predicate(ObjectFlagPredicator *this,IObject *param_1)

{
  return (ulonglong)
         (LZCOUNT((*(uint *)(this + 4) & *(uint *)(param_1 + 4)) - *(uint *)(this + 4)) << 0x20) >>
         0x25;
}


