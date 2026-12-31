
/* ==== FUN_0040d81c @ 0040d81c ==== 
 * signature: int __register FUN_0040d81c(int * param_1)
 * body: 0040d81c-0040d827
 */

int FUN_0040d81c(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + -1;
  UNLOCK();
  return iVar1 + -1;
}


