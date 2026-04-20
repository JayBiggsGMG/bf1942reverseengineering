// Original: ConfigValue
// Cleaned: ConfigValue
// Address: 0x080DF190


/* (anonymous namespace)::ConfigValue::ConfigValue((anonymous namespace)::ConfigValue const&) */

void __thiscall
(anonymous_namespace)::ConfigValue::ConfigValue(ConfigValue *this,ConfigValue *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  std::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  return;
}

