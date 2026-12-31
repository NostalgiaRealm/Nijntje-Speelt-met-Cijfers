
/* ==== FUN_004598cc @ 004598cc ==== 
 * signature: undefined __register FUN_004598cc(int * param_1, undefined4 param_2)
 * body: 004598cc-004598dc
 */

void FUN_004598cc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0x36;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  (**(code **)*param_1)();
  return;
}


