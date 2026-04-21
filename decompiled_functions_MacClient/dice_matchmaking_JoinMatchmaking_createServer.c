/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::createServer
 * Entry: 0026748c
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::createServer(std::string, unsigned int, std::string, unsigned
   int, void*) */

void * __thiscall
dice::matchmaking::JoinMatchmaking::createServer
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  void *pvVar1;
  __base_value_compare *p_Var2;
  string asStack_50 [16];
  string asStack_40 [12];
  undefined4 local_34;
  string asStack_30 [12];
  undefined4 local_24;
  
  pvVar1 = operator_new(0x6c);
  if (pvVar1 != (void *)0x0) {
    __ZN4dice11matchmaking10ServerDataC1EPNS0_15JoinMatchmakingERKSsjS6_jPv
              (pvVar1,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  std::string::string(asStack_50,(string *)param_4);
  std::make_pair<std::string,unsigned_int>(asStack_40,asStack_50,param_5);
  std::string::string(asStack_30,asStack_40);
  local_24 = local_34;
  p_Var2 = std::
           __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::pair<std::string,int>const,unsigned_long>
                     ((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                       *)((int)param_1 + 0x2c),(pair *)asStack_30);
  *(void **)(p_Var2 + 0x10) = pvVar1;
  std::string::~string(asStack_30);
  std::string::~string(asStack_40);
  std::string::~string(asStack_50);
  return pvVar1;
}


