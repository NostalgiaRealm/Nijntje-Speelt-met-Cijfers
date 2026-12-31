
/* ==== FUN_00445cbc @ 00445cbc ==== 
 * signature: undefined __register FUN_00445cbc(undefined2 param_1, int * param_2)
 * body: 00445cbc-00445d0f
 */

void FUN_00445cbc(undefined2 param_1,int *param_2)

{
  UINT UVar1;
  CHAR local_106 [256];
  undefined2 local_6;
  
  local_6 = param_1;
  FUN_004041c8(param_2);
  UVar1 = MapVirtualKeyA((uint)(byte)local_6,0);
  if (UVar1 << 0x10 != 0) {
    GetKeyNameTextA(UVar1 << 0x10,local_106,0x100);
    FUN_00404438(param_2,local_106,0x100);
  }
  return;
}


