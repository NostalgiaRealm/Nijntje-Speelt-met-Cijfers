
/* ==== FUN_0040d828 @ 0040d828 ==== 
 * signature: undefined4 __register FUN_0040d828(undefined4 * param_1, undefined4 param_2)
 * body: 0040d828-0040d82c
 */

undefined4 FUN_0040d828(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  return uVar1;
}


