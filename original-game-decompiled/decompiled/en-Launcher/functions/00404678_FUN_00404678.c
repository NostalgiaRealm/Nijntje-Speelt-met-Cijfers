
/* ==== FUN_00404678 @ 00404678 ==== 
 * signature: undefined __register FUN_00404678(int param_1)
 * body: 00404678-00404686
 */

void FUN_00404678(int param_1)

{
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + -8))) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


