/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai24AIStrategicObjectManager6createESsNS_4ref24Pos2ES5_fRKSs
 * Entry: 00620178
 * Naming: semantic
 */


undefined8
__ZN4dice2bf2ai24AIStrategicObjectManager6createESsNS_4ref24Pos2ES5_fRKSs
          (undefined8 param_1,AIStrategicObjectManager *param_2,undefined8 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  AIStrategicObjectManager *this;
  __base_value_compare *p_Var4;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  AIStrategicObject *local_30;
  AIStrategicObjectManager *local_2c;
  undefined4 local_28 [10];
  
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_2c);
  if (local_2c == param_2 + 0x24) {
    local_30 = operator_new(0x1ac);
    if (local_30 == (AIStrategicObject *)0x0) {
      *(AIStrategicObjectManager **)(param_2 + 0x38) = param_2 + 0x24;
      uVar1 = 0;
    }
    else {
      __ZN4dice2bf2ai15AIStrategicAreaC1ERKSsNS_4ref24Pos2ES7_f
                (param_1,local_30,param_3,uStack00000020,uStack00000024,uStack00000028,
                 uStack0000002c);
      iVar2 = dice::bf::ai::AIStrategicObjectManager::getNumberOfCategories(param_2);
      if (iVar2 < 1) {
        *(undefined4 *)(local_30 + 0xf8) = 0;
      }
      else {
        uVar3 = dice::bf::ai::AIStrategicObjectManager::getCategoryFromName((string *)param_2);
        *(undefined4 *)(local_30 + 0xf8) = uVar3;
      }
      this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
      dice::bf::ai::AIStrategicObjectManager::addStrategicObject(this,local_30);
      p_Var4 = std::
               __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<std::string,unsigned_long>
                         ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                           *)(param_2 + 0x20),(string *)param_3);
      *(AIStrategicObject **)(p_Var4 + 0xc) = local_30;
      p_Var4 = std::
               __tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
               ::find_or_insert<void_const*,std::string>
                         ((__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                           *)(param_2 + 0x2c),&local_30);
      std::string::assign((string *)(p_Var4 + 4),(string *)param_3);
      std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::find<std::string>((string *)local_28);
      uVar1 = 1;
      *(undefined4 *)(param_2 + 0x38) = local_28[0];
    }
  }
  else {
    *(AIStrategicObjectManager **)(param_2 + 0x38) = param_2 + 0x24;
    uVar1 = 0;
  }
  return uVar1;
}


