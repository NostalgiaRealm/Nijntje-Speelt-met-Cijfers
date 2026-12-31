
/* ==== FUN_0040d830 @ 0040d830 ==== 
 * signature: int __register FUN_0040d830(int * param_1, int param_2)
 * body: 0040d830-0040d835
 */

int FUN_0040d830(int *param_1,int param_2)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  return iVar1;
}


