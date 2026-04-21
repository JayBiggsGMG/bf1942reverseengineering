/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::create
 * Entry: 0071a2a4
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::create(std::string, std::string, std::string, int, int,
   std::string, float*, std::string&) */

undefined8
dice::bf::ai::BotBehaviourManager::create
          (int param_1,string *param_2,string *param_3,undefined8 param_4,undefined8 param_5,
          uint param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  __base_value_compare *p_Var3;
  uint uVar4;
  undefined4 uVar5;
  string *in_stack_00000038;
  undefined1 local_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 *local_a8;
  int local_a4;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined1 *local_98;
  undefined1 auStack_94 [4];
  undefined4 local_90;
  undefined1 *local_8c;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  undefined1 *local_80;
  __list_deleter<unsigned_char,std::allocator<unsigned_char>> a_Stack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  allocator aaStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  
  std::string::string(asStack_70,param_2);
  uVar2 = getBehaviourId(param_1,asStack_70);
  std::string::~string(asStack_70);
  if ((int)uVar2 == -1) {
    std::operator+((char *)asStack_64,(string *)"Error: Behaviour \'");
    std::operator+(asStack_58,(char *)asStack_64);
    std::string::assign(in_stack_00000038,asStack_58);
    std::string::~string(asStack_58);
    std::string::~string(asStack_64);
    uVar2 = 0;
  }
  else {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)&local_a4);
    if (local_a4 == param_1 + 0x20) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(local_a4 + 0x18);
    }
    std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter(a_Stack_7c);
    uVar4 = 0;
    do {
      if ((param_6 & 1 << (uVar4 & 0x3f)) != 0) {
        local_b0[0] = (undefined1)uVar4;
        local_a8 = auStack_78;
        std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::insert
                  (auStack_ac,a_Stack_7c,&local_a8,local_b0);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x20);
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(param_1 + 4),param_3);
    puVar1 = *(undefined4 **)(p_Var3 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      std::string::assign(in_stack_00000038,"AIConsole::constructBehaviour, internal error");
      local_9c = local_74;
      local_98 = auStack_78;
      std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::erase
                (auStack_a0,a_Stack_7c,&local_9c,&local_98);
      uVar2 = 0;
    }
    else {
      std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter(aaStack_4c);
      std::__list_imp<unsigned_char,std::allocator<unsigned_char>>::
      init<std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::generic_iterator<(__bool8)1>>
                ((__list_imp<unsigned_char,std::allocator<unsigned_char>> *)aaStack_4c,local_74,
                 auStack_78);
      uVar2 = (**(code **)*puVar1)(puVar1,uVar2,param_4,param_5,aaStack_4c,uVar5,param_8);
      local_8c = auStack_48;
      local_90 = local_44;
      std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::erase
                (auStack_94,aaStack_4c,&local_90,&local_8c);
      local_84 = local_74;
      local_80 = auStack_78;
      std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::erase
                (auStack_88,a_Stack_7c,&local_84,&local_80);
    }
  }
  return uVar2;
}


