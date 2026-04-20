// Original: say
// Cleaned: say
// Address: 0x081642C0


/* dice::bf::StringManager::say(std::string const&, dice::bf::SayTarget) */

undefined1 __thiscall
dice::bf::StringManager::say(StringManager *this,undefined4 param_1,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = addStringMsg(this,param_1,param_3,0xffffffff,0,0);
  return uVar1;
}

