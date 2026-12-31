
/* ==== FUN_0040dc36 @ 0040dc36 ==== 
 * signature: undefined4 __register FUN_0040dc36(undefined4 * param_1)
 * body: 0040dc36-0040dc37
 */

undefined4 FUN_0040dc36(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (iVar1 = (**(code **)*param_1)(), iVar1 == 0)) {
    return 1;
  }
  return 0;
}


