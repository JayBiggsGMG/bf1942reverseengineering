/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::setTeamGeometry
 * Entry: 008249c8
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::setTeamGeometry(int, std::string) */

void __thiscall
dice::ref2::world::ControlPointTemplate::setTeamGeometry
          (undefined8 param_1,undefined8 param_2,string *param_3)

{
  allocator aaStack_50 [8];
  string asStack_48 [16];
  pair apStack_38 [16];
  pair<int_const,std::string> apStack_28 [40];
  
  std::string::string(asStack_48,param_3);
  std::make_pair<int,std::string>(apStack_38,param_2,asStack_48);
  std::pair<int_const,std::string>::pair<int,std::string>(apStack_28,apStack_38);
  std::
  __map_do_transform<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>,(__bool8)0>
  ::insert(aaStack_50);
  std::pair<int_const,std::string>::~pair(apStack_28);
  std::pair<int,std::string>::~pair((pair<int,std::string> *)apStack_38);
  std::string::~string(asStack_48);
  return;
}


