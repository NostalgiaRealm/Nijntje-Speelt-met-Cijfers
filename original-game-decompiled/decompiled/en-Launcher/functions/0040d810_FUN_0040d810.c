
/* ==== FUN_0040d810 @ 0040d810 ==== 
 * signature: int __register FUN_0040d810(int * param_1)
 * body: 0040d810-0040d81b
 */

int FUN_0040d810(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  return iVar1 + 1;
}


