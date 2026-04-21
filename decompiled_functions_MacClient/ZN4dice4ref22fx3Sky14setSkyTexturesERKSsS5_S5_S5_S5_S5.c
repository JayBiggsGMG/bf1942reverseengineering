/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22fx3Sky14setSkyTexturesERKSsS5_S5_S5_S5_S5_
 * Entry: 0035768c
 * Naming: semantic
 */


void __ZN4dice4ref22fx3Sky14setSkyTexturesERKSsS5_S5_S5_S5_S5_
               (int param_1,string *param_2,string *param_3,string *param_4,string *param_5,
               string *param_6,string *param_7)

{
  __map_do_transform *p_Var1;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  std::string::string(asStack_70,"up");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_70);
  std::string::assign((string *)(p_Var1 + 0xc),param_2);
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"down");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_64);
  std::string::assign((string *)(p_Var1 + 0xc),param_3);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"front");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_58);
  std::string::assign((string *)(p_Var1 + 0xc),param_4);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"back");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_4c);
  std::string::assign((string *)(p_Var1 + 0xc),param_5);
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"left");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_40);
  std::string::assign((string *)(p_Var1 + 0xc),param_6);
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"right");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(param_1 + 100),asStack_34);
  std::string::assign((string *)(p_Var1 + 0xc),param_7);
  std::string::~string(asStack_34);
  return;
}


