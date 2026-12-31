
/* ==== FUN_00454bd0 @ 00454bd0 ==== 
 * signature: undefined __register FUN_00454bd0(char param_1)
 * body: 00454bd0-00454bf5
 */

void FUN_00454bd0(char param_1)

{
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  local_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&local_8,0);
  return;
}


