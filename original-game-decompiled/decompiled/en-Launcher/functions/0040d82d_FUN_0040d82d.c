
/* ==== FUN_0040d82d @ 0040d82d ==== 
 * signature: int __register FUN_0040d82d(int * param_1, int param_2)
 * body: 0040d82d-0040d82f
 */

int FUN_0040d82d(int *param_1,int param_2)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  return iVar1;
}


