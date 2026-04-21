/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjectiveTemplate::addObjectiveSpawnerToComposite
 * Entry: 00824af4
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjectiveTemplate::addObjectiveSpawnerToComposite(std::string) */

void __thiscall
dice::ref2::world::CompositeObjectiveTemplate::addObjectiveSpawnerToComposite
          (CompositeObjectiveTemplate *this,string *param_2)

{
  std::vector<std::string,std::allocator<std::string>>::push_back
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x18c),param_2);
  return;
}


